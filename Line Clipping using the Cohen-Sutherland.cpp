#include <graphics.h>
#include <iostream>
using namespace std;

// Define Region Codes
const int INSIDE = 0; // 0000
const int LEFT   = 1; // 0001
const int RIGHT  = 2; // 0010
const int BOTTOM = 4; // 0100
const int TOP    = 8; // 1000

// Define Clipping Window Boundaries
const int xmin = 150, ymin = 150, xmax = 450, ymax = 350;

// Function to compute the 4-bit region code for a point (x, y)
int computeCode(double x, double y) {
    int code = INSIDE;
    if (x < xmin)       code |= LEFT;
    else if (x > xmax)  code |= RIGHT;
    if (y < ymin)       code |= TOP;
    else if (y > ymax)  code |= BOTTOM;
    return code;
}

// Cohen-Sutherland clipping algorithm
void cohenSutherlandClip(double x1, double y1, double x2, double y2) {
    int code1 = computeCode(x1, y1);
    int code2 = computeCode(x2, y2);
    bool accept = false;

    while (true) {
        if ((code1 == 0) && (code2 == 0)) {
            // Trivial Accept
            accept = true;
            break;
        } else if (code1 & code2) {
            // Trivial Reject
            break;
        } else {
            // Partial Clipping Required
            int code_out;
            double x, y;

            // Pick the endpoint that is outside the window
            if (code1 != 0) code_out = code1;
            else code_out = code2;

            // Find intersection point mathematically
            if (code_out & TOP) {
                // Point is above the clip rectangle
                x = x1 + (x2 - x1) * (ymin - y1) / (y2 - y1);
                y = ymin;
            } else if (code_out & BOTTOM) {
                // Point is below the clip rectangle
                x = x1 + (x2 - x1) * (ymax - y1) / (y2 - y1);
                y = ymax;
            } else if (code_out & RIGHT) {
                // Point is to the right of clip rectangle
                y = y1 + (y2 - y1) * (xmax - x1) / (x2 - x1);
                x = xmax;
            } else if (code_out & LEFT) {
                // Point is to the left of clip rectangle
                y = y1 + (y2 - y1) * (xmin - x1) / (x2 - x1);
                x = xmin;
            }

            // Replace the outside point with the intersection point
            if (code_out == code1) {
                x1 = x; y1 = y;
                code1 = computeCode(x1, y1);
            } else {
                x2 = x; y2 = y;
                code2 = computeCode(x2, y2);
            }
        }
    }

    if (accept) {
        setcolor(LIGHTGREEN);
        line(x1, y1, x2, y2);
        outtextxy(xmin, ymin - 15, "Clipped Line");
    } else {
        outtextxy(xmin, ymin - 15, "Line Rejected");
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Original Line Endpoints
    double x1 = 50, y1 = 50;
    double x2 = 550, y2 = 450;

    // 1. Draw Window and Original Unclipped Line
    setcolor(WHITE);
    rectangle(xmin, ymin, xmax, ymax);

    setcolor(LIGHTRED);
    line(x1, y1, x2, y2);
    outtextxy(xmin, ymax + 15, "Original Line (Press any key to clip)");

    getch();       // Wait for user input
    cleardevice(); // Clear screen

    // 2. Draw Window and Clipped Line
    setcolor(WHITE);
    rectangle(xmin, ymin, xmax, ymax);
    cohenSutherlandClip(x1, y1, x2, y2);

    getch();
    closegraph();
    return 0;
}
