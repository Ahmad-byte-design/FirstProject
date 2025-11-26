//#pragma once
#ifndef CUBE_H
#define CUBE_H

class Cube {
public:
	Cube();
	void DrawQuad(Point v1, Point v2, Point v3, Point v4);
	void DrawCube(Point point,double l,double w , double h);

};

#endif