# Build X11R5 in a separate 32-bit environment, including on a 64-bit host.
DOCKER ?= docker
IMAGE ?= wwl:x11r5
JOBS ?= 4
RUN = $(DOCKER) run --rm --init --platform linux/386 --user "$$(id -u):$$(id -g)" \
	-v "$(CURDIR)/WWL:/src/WWL:ro" -v "$(CURDIR)/build:/build" $(IMAGE)
BUILD = make -j$(JOBS) BUILD=/build

.PHONY: all toolkit check clean
all: toolkit
	$(RUN) $(BUILD) all

toolkit:
	mkdir -p build
	$(DOCKER) build --platform linux/386 -t $(IMAGE) tools

check: toolkit
	$(RUN) xvfb-run -a $(BUILD) check

clean:
	$(MAKE) -C WWL BUILD=../build clean
	rm -rf build/coverage build/coverage.xml

# Keep the instrumented objects separate from the normal client builds.
COVERAGE = -O0 --coverage -fprofile-abs-path
.PHONY: coverage sonar
coverage: toolkit
	rm -rf build/coverage
	$(RUN) xvfb-run -a make -j$(JOBS) BUILD=/build/coverage \
		CFLAGS="-std=gnu11 $(COVERAGE)" CXXFLAGS="-std=c++11 $(COVERAGE)" check
	mkdir -p build/coverage/gcov
	$(RUN) sh -ec 'cd /build/coverage/gcov && gcov -b -c -p -r -s /src ../*/*.gcno'
	gcovr --gcov-use-existing-files --exclude 'WWL/tests/' --print-summary \
		--sonarqube build/coverage.xml build/coverage/gcov

sonar: coverage
	$(RUN) cp -R /opt/wwl/include /build/coverage/sdk
	test -z "$$(git status --porcelain)"
	curl -fsS 'https://sonarcloud.io/api/settings/values?component=stephenlclarke_WWL&keys=sonar.leak.period' | \
		jq -e '.settings[] | select(.key == "sonar.leak.period" and .value == "previous_version" and .inherited != true)'
	sonar-scanner -Dsonar.projectVersion="$$(git rev-parse HEAD)"
