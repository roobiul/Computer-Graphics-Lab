#include<graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
    int gd, gm;
    detectgraph(&gd, &gm);
    initgraph(&gd, &gm, " ");
/// Change 1: Set color to MAGENTA
    setcolor(MAGENTA);

    // Change 2: Increased Radius to 150 for a bigger size
    // Center is moved to (320, 240) which is middle of a 640x480 screen
    circle(320, 240, 150);

    // Change 3: Using SOLID_FILL with MAGENTA
    setfillstyle(SOLID_FILL, MAGENTA);

    // Change 4: Seed point updated to (321, 241) to stay inside new center
    floodfill(321, 241, MAGENTA);

    getchar();
    return 0;
}
