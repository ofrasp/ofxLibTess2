# Vendored libtess2 (Mapbox / memononen) for Makefile builds where OF expects
# tessellator symbols from ofTessellator.cpp.
#
# Standalone repo: https://github.com/ofrasp/ofxLibTess2
# Add ofxLibTess2 to your project's addons.make when you need tessellation.

meta:
	ADDON_NAME = ofxLibTess2
	ADDON_DESCRIPTION = Vendored libtess2 sources for openFrameworks polygon tessellation
	ADDON_AUTHOR = Bruno Herfst
	ADDON_TAGS = "tessellation" "libtess2"
	ADDON_URL = https://github.com/ofrasp/libtess2

common:
	ADDON_INCLUDES = libtess2/Include
	ADDON_SOURCES = libtess2/Source/bucketalloc.c
	ADDON_SOURCES += libtess2/Source/dict.c
	ADDON_SOURCES += libtess2/Source/geom.c
	ADDON_SOURCES += libtess2/Source/mesh.c
	ADDON_SOURCES += libtess2/Source/priorityq.c
	ADDON_SOURCES += libtess2/Source/sweep.c
	ADDON_SOURCES += libtess2/Source/tess.c
