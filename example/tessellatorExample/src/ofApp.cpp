#include "ofApp.h"

//--------------------------------------------------------------
void ofApp::setup() {
	ofSetFrameRate(60);
	ofBackground(34, 34, 38);

	// Outer triangle (CCW)
	outer.addVertex(400.f, 120.f);
	outer.addVertex(620.f, 480.f);
	outer.addVertex(180.f, 480.f);
	outer.close();

	// Inner triangle as a hole
	hole.addVertex(400.f, 260.f);
	hole.addVertex(500.f, 420.f);
	hole.addVertex(300.f, 420.f);
	hole.close();

	std::vector<ofPolyline> contours{outer, hole};
	tess.tessellateToMesh(contours, OF_POLY_WINDING_ODD, mesh, true);
}

//--------------------------------------------------------------
void ofApp::draw() {
	ofSetColor(120, 190, 255, 230);
	mesh.draw();

	ofSetColor(255, 200, 120);
	ofSetLineWidth(2.f);
	outer.draw();
	hole.draw();

	ofSetColor(240);
	ofDrawBitmapString("ofxLibTess2 — ofTessellator tessellates polylines (with hole) via libtess2", 20, 28);
	ofDrawBitmapString("Teal: filled mesh   Orange: input contours", 20, 48);
}
