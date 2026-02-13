#include <graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // --- PART 1: THE TREE CANOPY (BIGGER TRIANGLE) ---
    setcolor(GREEN);
    setfillstyle(SOLID_FILL, GREEN);

    // Adjusted for a larger, centered canopy
    line(200, 300, 440, 300); // Bottom base
    line(200, 300, 320, 100); // Left side
    line(440, 300, 320, 100); // Right side

    floodfill(320, 200, GREEN);

    // --- PART 2: THE TREE TRUNK (CENTERED RECTANGLE) ---
    setcolor(YELLOW);
    rectangle(300, 300, 340, 450); // Centered under the triangle peak
    setfillstyle(SOLID_FILL, YELLOW);

    floodfill(320, 350, YELLOW);

    outtextxy(250, 50, "TREE DRAW");

    getch();
    closegraph();
    return 0;
}
