
#include <graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

// Structure to hold 3D coordinates
struct Point3D {
    int x, y, z;
};

// Function to project 3D coordinates onto a 2D screen
void projectAndDrawCube(Point3D p[], int color, const char* label) {
    int px[8], py[8];

    // Convert 3D to 2D using Oblique Projection
    for(int i = 0; i < 8; i++) {
        px[i] = p[i].x + (p[i].z * 0.5);
        py[i] = p[i].y - (p[i].z * 0.5);
    }

    setcolor(color);

    // Draw Front Face
    line(px[0], py[0], px[1], py[1]); line(px[1], py[1], px[2], py[2]);
    line(px[2], py[2], px[3], py[3]); line(px[3], py[3], px[0], py[0]);

    // Draw Back Face
    line(px[4], py[4], px[5], py[5]); line(px[5], py[5], px[6], py[6]);
    line(px[6], py[6], px[7], py[7]); line(px[7], py[7], px[4], py[4]);

    // Connect Faces
    line(px[0], py[0], px[4], py[4]); line(px[1], py[1], px[5], py[5]);
    line(px[2], py[2], px[6], py[6]); line(px[3], py[3], px[7], py[7]);

    outtextxy(px[0], py[0] - 20, (char*)label);
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Display Author Info
    setcolor(WHITE);
    outtextxy(10, 10, "Lab Report by Md Robiul Islam - CSE, JSTU");

    // 1. Define Original 3D Cube (8 Vertices)
    Point3D cube[8] = {
        {50, 150, 0}, {100, 150, 0}, {100, 200, 0}, {50, 200, 0},         // Front face
        {50, 150, 50}, {100, 150, 50}, {100, 200, 50}, {50, 200, 50}      // Back face
    };

    // Draw Original Cube (YELLOW)
    projectAndDrawCube(cube, YELLOW, "Original Cube");

    // 2. Define Translation Vector
    int tx = 200;
    int ty = 50;
    int tz = 100;

    // 3. Apply 3D Translation
    Point3D translatedCube[8];
    for(int i = 0; i < 8; i++) {
        translatedCube[i].x = cube[i].x + tx;
        translatedCube[i].y = cube[i].y + ty;
        translatedCube[i].z = cube[i].z + tz;
    }

    // Draw Translated Cube (LIGHTGREEN)
    projectAndDrawCube(translatedCube, LIGHTGREEN, "Translated Cube");

    getch();
    closegraph();
    return 0;
}
