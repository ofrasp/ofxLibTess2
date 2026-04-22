# ofxLibTess2

Vendored **[libtess2](https://github.com/ofrasp/libtess2)** for openFrameworks Makefile (and CMake) builds. `ofTessellator` links against libtess2; some platforms ship a prebuilt `libs/tess2`, but this addon compiles the same sources next to your app so `ofPath` / `ofTessellator` always resolve symbols when you add `ofxLibTess2` to your `addons.make`.

**Version 1.0.3**
