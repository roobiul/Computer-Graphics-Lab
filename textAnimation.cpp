
#include <graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
    int gd = DETECT, gm;
    // Initialize graphics mode
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    setcolor(YELLOW); // Setting text color to Yellow
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2); // Increasing text size

    // Animation Loop
    // Starts at x = 625 (Right side) and moves to x = -100 (Off-screen Left)
    for(int i = 625; i >= -100; i--) {

        cleardevice(); // Clear previous frame to prevent smearing

        // Draw text at new 'i' coordinate
        outtextxy(i, 200, "When you see this, you are smiling.");
         outtextxy(i, 230, "That’s the power of a great teacher.");

        delay(30); // Wait 30ms before next frame
    }

    getch();
    return 0;
}
