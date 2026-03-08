#include <graphics.h>
#include <stdio.h>
#include <iostream>
#include <math.h>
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

    // 1. Define Original 3D Cube centered at origin (0,0,0)
    // Vertices range from -50 to 50 on all axes (100x100x100 cube)
    Point3D cube[8] = {
        {-50, -50, -50}, {50, -50, -50}, {50, 50, -50}, {-50, 50, -50},   // Front face
        {-50, -50, 50},  {50, -50, 50},  {50, 50, 50},  {-50, 50, 50}     // Back face
    };

    // Draw Original Cube on the left side of the screen
    projectAndDrawCube(cube, YELLOW, "Original Cube", 150, 250);

    // 2. Define Rotation Angle (e.g., 45 degrees)
    float angleDegrees = 45.0;
    float rad = angleDegrees * (M_PI / 180.0); // Convert to radians

    // 3. Apply 3D Rotation around the X-Axis
    Point3D rotatedCube[8];
    for(int i = 0; i < 8; i++) {
        rotatedCube[i].x = cube[i].x; // X remains unchanged
        rotatedCube[i].y = (cube[i].y * cos(rad)) - (cube[i].z * sin(rad));
        rotatedCube[i].z = (cube[i].y * sin(rad)) + (cube[i].z * cos(rad));
    }

    // Draw Rotated Cube on the right side of the screen
    projectAndDrawCube(rotatedCube, LIGHTMAGENTA, "Rotated (X-Axis)", 450, 250);

    getch();
    closegraph();
    return 0;
}
