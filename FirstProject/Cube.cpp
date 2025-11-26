

    #include <windows.h>		// Header File For Windows
    #include <gl.h>			// Header File For The OpenGL32 Library
    #include <glu.h>			// Header File For The GLu32 Library
    #include <glaux.h>		// Header File For The Glaux Library
    #include <cmath>

    #include "Point.h"
    #include "Cube.h"

    Cube::Cube() {}






    void Cube::DrawQuad(Point v1, Point v2, Point v3, Point v4) {

        glBegin(GL_QUADS);
        glVertex3f(v1.x, v1.y, v1.z);
        glVertex3f(v2.x, v2.y, v2.z);
        glVertex3f(v3.x, v3.y, v3.z);
        glVertex3f(v4.x, v4.y, v4.z);
        glEnd();

    }


    void Cube::DrawCube(Point point, double w, double l, double h) {
        glColor3f(200.0f, 0.0f, 0.0f);
        DrawQuad(point, Point(point.x + w , point.y , point.z ), Point(point.x + w , point.y , point.z - l  ), Point(point.x, point.y,point.z-l));
    
        glColor3f(100.0f, 100.0f, 0.0f);
        DrawQuad(point, Point(point.x + w, point.y, point.z), Point(point.x + w , point.y+h,point.z), Point(point.x,point.y+h,point.z));
    
        glColor3f(200.0f, 0.0f, 200.0f);
        DrawQuad(Point(point.x, point.y + h, point.z), Point(point.x + w ,point.y + h ,  point.z  ), Point(point.x + w, point.y + h, point.z -l ), Point(point.x, point.y + h, point.z - l));
    
        glColor3f(0.0f, 0.0f, 200.0f);
        DrawQuad(Point(point.x + w  , point.y , point.z ) , Point(point.x + w , point.y, point.z - l ), Point(point.x + w , point.y + h , point.z - l), Point(point.x + w , point.y + h , point.z));
    
        glColor3f(200.0f, 200.0f, 200.0f);
        DrawQuad(Point(point.x , point.y, point.z - l ), Point(point.x + w , point.y, point.z - l ), Point(point.x + w, point.y + h , point.z - l ), Point(point.x, point.y + h , point.z - l));
    
        glColor3f(200.0f, 200.0f, 0.0f);
        DrawQuad(point, Point(point.x, point.y, point.z - l), Point(point.x, point.y + h , point.z - l ), Point(point.x, point.y + h , point.z));
    }