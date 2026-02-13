#include <iostream>
#include <graphics.h>
using namespace std;

int main()
{
    int gd = DETECT, gm;
    // Corrected path to TURBOC3
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Animation loop: starts at y=200 and moves UP to y=0
    for(int y = 200; y >= 0; y--) {

        cleardevice(); // Clear previous frame first

        // Draw the Sun at the new 'y' coordinate
        setcolor(YELLOW);
        circle(200, y, 30);

        // Fill the moving Sun
        setfillstyle(SOLID_FILL, YELLOW);
        floodfill(201, y, YELLOW); // Seed point tracks the moving 'y'

        delay(30); // Control the speed of the animation
    }

    getchar();
    closegraph();
    return 0;
}
