FROM debian:bookworm-slim

RUN apt-get update && apt-get install -y --no-install-recommends \
    autotools-dev build-essential ca-certificates curl ncompress \
    x11-apps x11-utils xauth xdotool xfonts-base xvfb \
    && rm -rf /var/lib/apt/lists/*

COPY build-toolkit.sh /usr/local/bin/
RUN mkdir /tmp/toolkit && cd /tmp/toolkit && build-toolkit.sh && cd / && rm -rf /tmp/toolkit
ENV XKEYSYMDB=/opt/wwl/lib/X11/XKeysymDB XNLSPATH=/opt/wwl/lib/X11/nls LC_ALL=C
WORKDIR /src/WWL
USER 1000:1000
