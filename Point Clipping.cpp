
#include <graphics.h>
#include <iostream>
using namespace std;

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // 1. Define the Clipping Window
    int xmin = 150, ymin = 150;
    int xmax = 450, ymax = 350;

    // Draw the Clipping Window
    setcolor(WHITE);
    rectangle(xmin, ymin, xmax, ymax);
    outtextxy(xmin, ymin - 15, "Clipping Window");

    // 2. Define Test Points
    int p1_x = 300, p1_y = 250; // Point 1 (Inside)
    int p2_x = 100, p2_y = 200; // Point 2 (Outside Left)
    int p3_x = 400, p3_y = 400; // Point 3 (Outside Bottom)

    // 3. Point Clipping Algorithm
    setcolor(LIGHTGREEN);

    // Test Point 1
    if (p1_x >= xmin && p1_x <= xmax && p1_y >= ymin && p1_y <= ymax) {
        circle(p1_x, p1_y, 3);
        outtextxy(p1_x + 5, p1_y, "P1 (Visible)");
    }

    // Test Point 2
    if (p2_x >= xmin && p2_x <= xmax && p2_y >= ymin && p2_y <= ymax) {
        circle(p2_x, p2_y, 3);
        outtextxy(p2_x + 5, p2_y, "P2 (Visible)");
    }

    // Test Point 3
    if (p3_x >= xmin && p3_x <= xmax && p3_y >= ymin && p3_y <= ymax) {
        circle(p3_x, p3_y, 3);
        outtextxy(p3_x + 5, p3_y, "P3 (Visible)");
    }

    getch();
    closegraph();
    return 0;
}
