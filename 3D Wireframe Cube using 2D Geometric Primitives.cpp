#include <graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, " ");

    setcolor(LIGHTGREEN);


    rectangle(50, 50, 200, 150);

    rectangle(100, 100, 250, 200);

    // Connecting the corners to create depth
    line(50, 50, 100, 100);     // Top-left connection
    line(200, 50, 250, 100);    // Top-right connection
    line(50, 150, 100, 200);    // Bottom-left connection
    line(200, 150, 250, 200);   // Bottom-right connection

    outtextxy(60, 30, "3D Wireframe Cube Simulation");

    getch();
    closegraph();
    return 0;
}
