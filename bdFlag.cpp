#include <graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // --- PART 1: THE POLE (GREY/WHITE) ---
    setcolor(WHITE);
    rectangle(40, 40, 50, 300); // Vertical Pole
    setfillstyle(SOLID_FILL, WHITE);
    floodfill(41, 41, WHITE);

    // --- PART 2: THE GREEN FIELD ---
    // Ratio Check: Width 170 (220-50), Height 100 (150-50). Ratio is 1.7 (Close to 1.6)
    setcolor(GREEN);
    rectangle(50, 50, 220, 150);
    setfillstyle(SOLID_FILL, GREEN);
    floodfill(51, 51, GREEN);

    // --- PART 3: THE RED DISC ---
    // Center Calculation: Midpoint X is 135. Used 130 (Offset by -5 pixels)
    setcolor(RED);
    circle(130, 100, 30);
    setfillstyle(SOLID_FILL, RED);
    floodfill(131, 101, RED);

    outtextxy(60, 200, "Project: National Flag of Bangladesh");

    getch();
    closegraph();
    return 0;
}
