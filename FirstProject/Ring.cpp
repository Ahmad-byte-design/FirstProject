// Ring.cpp
#include "Ring.h"
#include "Point.h"
#include <windows.h>		// Header File For Windows
#include <gl.h>			// Header File For The OpenGL32 Library
#include <glu.h>			// Header File For The GLu32 Library
#include <glaux.h>		// Header File For The Glaux Library
#include <cmath>

Ring::Ring(){}

void Ring::DrawQuad(Point v1, Point v2, Point v3, Point v4) {
    glBegin(GL_QUADS);
    glVertex3f(v1.x, v1.y, v1.z);
    glVertex3f(v2.x, v2.y, v2.z);
    glVertex3f(v3.x, v3.y, v3.z);
    glVertex3f(v4.x, v4.y, v4.z);
    glEnd();
}

void Ring::DrawWheel(Point center, float radius, float width, int segments) {
    
    
    glPushMatrix();
    glTranslatef(center.x, center.y, center.z);
    

    glColor3f(0.1f, 0.1f, 0.1f); // gray
    float thickness = 0.15f;

    for (int i = 0; i < segments; i++) {

        float angle1 = (i * 360.0f / segments) * 3.14159f / 180.0f;
        float angle2 = ((i + 1) * 360.0f / segments) * 3.14159f / 180.0f;



        float x1_outer = radius * cos(angle1);
        float y1_outer = radius * sin(angle1);
        float x2_outer = radius * cos(angle2);
        float y2_outer = radius * sin(angle2);

        float x1_inner = (radius - thickness) * cos(angle1);
        float y1_inner = (radius - thickness) * sin(angle1);
        float x2_inner = (radius - thickness) * cos(angle2);
        float y2_inner = (radius - thickness) * sin(angle2);

        // Front 
        DrawQuad(
            Point(x1_outer, y1_outer, width / 2),
            Point(x2_outer, y2_outer, width / 2),
            Point(x2_inner, y2_inner, width / 2),
            Point(x1_inner, y1_inner, width / 2)
        );

        // Back 
        DrawQuad(
            Point(x1_outer, y1_outer, -width / 2),
            Point(x1_inner, y1_inner, -width / 2),
            Point(x2_inner, y2_inner, -width / 2),
            Point(x2_outer, y2_outer, -width / 2)
        );

        // Outer edge of tire
        DrawQuad(
            Point(x1_outer, y1_outer, -width / 2),
            Point(x2_outer, y2_outer, -width / 2),
            Point(x2_outer, y2_outer, width / 2),
            Point(x1_outer, y1_outer, width / 2)
        );

        // Inner edge of tire
        DrawQuad(
            Point(x1_inner, y1_inner, -width / 2),
            Point(x1_inner, y1_inner, width / 2),
            Point(x2_inner, y2_inner, width / 2),
            Point(x2_inner, y2_inner, -width / 2)
        );
    }

    // Draw rim
    glColor3f(250.0f, 250.0f, 250.0f);
    float rimRadius = radius - thickness;

    for (int i = 0; i < segments; i++) {
        float angle1 = (i * 360.0f / segments) * 3.14159f / 180.0f;
        float angle2 = ((i + 1) * 360.0f / segments) * 3.14159f / 180.0f;

        float x1 = rimRadius * cos(angle1);
        float y1 = rimRadius * sin(angle1);
        float x2 = rimRadius * cos(angle2);
        float y2 = rimRadius * sin(angle2);

        // Front 
        DrawQuad(
            Point(0, 0, width / 2),
            Point(x1, y1, width / 2),
            Point(x2, y2, width / 2),
            Point(0, 0, width / 2)
        );

        // Back
        DrawQuad(
            Point(0, 0, -width / 2),
            Point(x2, y2, -width / 2),
            Point(x1, y1, -width / 2),
            Point(0, 0, -width / 2)
        );
    }

    // Draw 
    glColor3f(0.5f, 0.5f, 0.5f);
    for (int i = 0; i < 8; i++) {
        float angle = (i * 45.0f) * 3.14159f / 180.0f;
        float x = (rimRadius - 0.1f) * cos(angle);
        float y = (rimRadius - 0.1f) * sin(angle);

        DrawQuad(
            Point(-0.05f, -0.05f, width / 2),
            Point(0.05f, -0.05f, width / 2),
            Point(x + 0.05f, y, width / 2),
            Point(x - 0.05f, y, width / 2)
        );

        DrawQuad(
            Point(-0.05f, -0.05f, -width / 2),
            Point(x - 0.05f, y, -width / 2),
            Point(x + 0.05f, y, -width / 2),
            Point(0.05f, -0.05f, -width / 2)
        );
    }

    glPopMatrix();
}


