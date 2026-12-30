# Widget Wrapper Library 1.2

[![Platform: HP-UX 6.5 · 7.0](https://img.shields.io/badge/hp-HP--UX%206.5%20%C2%B7%207.0-lightgrey?logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCAxNiAxNiI%2BPHBhdGggc3Ryb2tlPSJ3aGl0ZSIgZmlsbD0ibm9uZSIgc3Ryb2tlLXdpZHRoPSIyIiBkPSJNMSAzbDUgNS01IDVtNiAwaDgiLz48L3N2Zz4%3D)](../README)
[![Platform: SunOS 4.0.3](https://img.shields.io/badge/sun-SunOS%204.0.3-lightgrey?logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCAxNiAxNiI%2BPHBhdGggc3Ryb2tlPSJ3aGl0ZSIgZmlsbD0ibm9uZSIgc3Ryb2tlLXdpZHRoPSIyIiBkPSJNMSAzbDUgNS01IDVtNiAwaDgiLz48L3N2Zz4%3D)](../README)
[![Platform: Ultrix 4.0](https://img.shields.io/badge/dec-Ultrix%204.0-lightgrey?logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCAxNiAxNiI%2BPHBhdGggc3Ryb2tlPSJ3aGl0ZSIgZmlsbD0ibm9uZSIgc3Ryb2tlLXdpZHRoPSIyIiBkPSJNMSAzbDUgNS01IDVtNiAwaDgiLz48L3N2Zz4%3D)](../README)

The [original README](../README) records the systems tested with WWL 1.2 and
explains how to build the library. See the [SunOS notes](../README.SUN) and
[Ultrix notes](../README.ULTRIX) for system-specific instructions.

## Laying out Motif widgets

Include `<WWL/Attach.h>` and use WWL wrappers for children of the same
`XmForm`. Position the first widget as usual. Each operator returns the
second widget, so the next attachment starts there.

- `a << b` places `b` directly below `a` and aligns their left edges.
- `a >> b` places `b` directly to the right of `a` and aligns their top edges.

```cpp
a << b << c << d << e;  // One left-aligned column.
b >> f >> g << h;       // A row starting at b, with h below g.
```

The operators set the top and left offsets to zero. Motif keeps the
edges aligned when a widget changes size.

Run `make -C WWL check-attach` with an X display, a C++ compiler and
the Xt and Motif development libraries. For a headless test, run
`xvfb-run -a make -C WWL check-attach`.
