#include <graphics.h>
#include <iostream>
using namespace std;

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Original coordinates of the rectangle
    int x1 = 30, y1 = 30;
    int x2 = 70, y2 = 70;

    // Scaling factors
    float sx = 2.0;
    float sy = 2.0;

    // Draw Original Rectangle (YELLOW)
    setcolor(YELLOW);
    rectangle(x1, y1, x2, y2);
    outtextxy(x1, y1 - 15, "Original");

    // Calculate Scaled Coordinates
    int nx1 = x1 * sx;
    int ny1 = y1 * sy;
    int nx2 = x2 * sx;
    int ny2 = y2 * sy;

    // Draw Scaled Rectangle (LIGHTCYAN)
    setcolor(LIGHTCYAN);
    rectangle(nx1, ny1, nx2, ny2);
    outtextxy(nx1, ny1 - 15, "Scaled (2x)");

    getch();
    closegraph();
    return 0;
}
