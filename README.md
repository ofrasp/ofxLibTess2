# ofxLibTess2

Vendored **[libtess2](https://github.com/ofrasp/libtess2)** for openFrameworks **Makefile** (and CMake) builds. openFrameworks’ **`ofTessellator`** links against libtess2; some platforms ship a prebuilt **`libs/tess2`**, but this addon compiles the same sources next to your app so **`ofPath` / `ofTessellator`** always resolve symbols when you add **`ofxLibTess2`** to **`addons.make`**.

## Example

See **`example/tessellatorExample/`**: tessellates an **`ofPolyline`** with a hole into an **`ofMesh`** via **`ofTessellator`** (uses libtess2 under the hood).
