#pragma once

#include "ofMain.h"

class ofApp : public ofBaseApp {
public:
	void setup() override;
	void draw() override;

private:
	ofTessellator tess;
	ofMesh mesh;
	ofPolyline outer;
	ofPolyline hole;
};
