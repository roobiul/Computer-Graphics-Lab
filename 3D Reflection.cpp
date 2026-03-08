#include <graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

// Structure to hold 3D coordinates
struct Point3D {
    float x, y, z;
};

// Function to project 3D coordinates onto a 2D screen with a screen offset
void projectAndDrawCube(Point3D p[], int color, const char* label, int offsetX, int offsetY) {
    int px[8], py[8];

    // Convert 3D to 2D using Oblique Projection and shift to screen position
    for(int i = 0; i < 8; i++) {
        px[i] = (p[i].x + p[i].z * 0.5) + offsetX;
        py[i] = (p[i].y - p[i].z * 0.5) + offsetY;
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

    outtextxy(px[0], py[0] - 25, (char*)label);
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    setcolor(WHITE);
    outtextxy(10, 10, "Lab Report by Md Robiul Islam - CSE, JSTU");

    // Draw a visual "Mirror Plane" down the center of the screen
    setcolor(DARKGRAY);
    setlinestyle(DASHED_LINE, 0, 1);
    line(320, 50, 320, 450);
    outtextxy(250, 30, "Mirror (YZ-Plane at X=0)");
    setlinestyle(SOLID_LINE, 0, 1);

    // 1. Define Original 3D Cube (Offset to the positive X side)
    // X values range from 50 to 100
    Point3D cube[8] = {
        {50, 100, 0},  {100, 100, 0},  {100, 150, 0},  {50, 150, 0},    // Front face
        {50, 100, 50}, {100, 100, 50}, {100, 150, 50}, {50, 150, 50}    // Back face
    };

    // Draw Original Cube (Screen offset centers the origin at X=320)
    projectAndDrawCube(cube, YELLOW, "Original", 320, 150);

    // 2. Apply 3D Reflection across the YZ-Plane
    Point3D reflectedCube[8];
    for(int i = 0; i < 8; i++) {
        reflectedCube[i].x = -cube[i].x;  // Invert X
        reflectedCube[i].y = cube[i].y;   // Y unchanged
        reflectedCube[i].z = cube[i].z;   // Z unchanged
    }

    // Draw Reflected Cube
    projectAndDrawCube(reflectedCube, LIGHTRED, "Reflected", 320, 150);

    getch();
    closegraph();
    return 0;
}
