#include <graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // --- PART 1: MAIN BUILDING STRUCTURE (LIGHTMAGENTA) ---
    setcolor(LIGHTMAGENTA);
    rectangle(100, 50, 250, 300);
    setfillstyle(SOLID_FILL, LIGHTMAGENTA);
    floodfill(101, 51, LIGHTMAGENTA);

    // --- PART 2: TOP WINDOW (YELLOW) ---
    setcolor(YELLOW);
    rectangle(150, 80, 200, 130);
    setfillstyle(SOLID_FILL, YELLOW);
    floodfill(151, 81, YELLOW);

    // --- PART 3: BOTTOM DOOR (GREEN) ---
    setcolor(GREEN);
    rectangle(150, 200, 200, 300);
    setfillstyle(SOLID_FILL, GREEN);
    floodfill(151, 201, GREEN);

    outtextxy(110, 30, "Experiment: Vibrant Building Draw");

    getch();
    closegraph();
    return 0;
}
