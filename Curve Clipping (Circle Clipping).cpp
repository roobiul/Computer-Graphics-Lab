#include <graphics.h>
#include <iostream>
#include <math.h>
using namespace std;

// Define Clipping Window Boundaries
const int xmin = 150, ymin = 150, xmax = 450, ymax = 350;

// Function to generate and clip a circle
void clipCircle(int xc, int yc, int r) {
    float angle, rad;
    int x, y;

    // Loop through 0 to 360 degrees
    for (angle = 0; angle < 360; angle += 0.5) {
        // Convert angle to radians
        rad = angle * (3.14159 / 180.0);

        // Calculate X and Y using parametric circle equation
        x = xc + (r * cos(rad));
        y = yc + (r * sin(rad));

        // Apply Point Clipping Logic
        if (x >= xmin && x <= xmax && y >= ymin && y <= ymax) {
            putpixel(x, y, LIGHTGREEN); // Plot if inside
        }
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Circle parameters (Center overlaps the top boundary)
    int xc = 300, yc = 150, r = 100;

    // 1. Draw Window and Original Unclipped Circle
    setcolor(WHITE);
    rectangle(xmin, ymin, xmax, ymax);

    setcolor(LIGHTRED);
    circle(xc, yc, r);
    outtextxy(xmin, ymax + 15, "Original Circle (Press key to clip)");

    getch();
    cleardevice();

    // 2. Draw Window and Clipped Circle
    setcolor(WHITE);
    rectangle(xmin, ymin, xmax, ymax);

    clipCircle(xc, yc, r);

    setcolor(WHITE);
    outtextxy(xmin, ymax + 15, "Clipped Curve");

    getch();
    closegraph();
    return 0;
}
