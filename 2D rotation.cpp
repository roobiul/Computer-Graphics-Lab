#include <graphics.h>
#include <iostream>
#include <math.h>
using namespace std;

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Original coordinates of a line
    int x1 = 100, y1 = 100;
    int x2 = 200, y2 = 100;

    // Angle of rotation in degrees
    double angle = 45;
    double rad = angle * (M_PI / 180); // Convert to radians

    // Draw Original Line (Yellow)
    setcolor(YELLOW);
    line(x1, y1, x2, y2);
    outtextxy(x2 + 5, y2, "Original");

    // Calculate New Coordinates for point 1
    int nx1 = abs(x1 * cos(rad) - y1 * sin(rad));
    int ny1 = abs(x1 * sin(rad) + y1 * cos(rad));

    // Calculate New Coordinates for point 2
    int nx2 = abs(x2 * cos(rad) - y2 * sin(rad));
    int ny2 = abs(x2 * sin(rad) + y2 * cos(rad));

    // Draw Rotated Line (LIGHTMAGENTA)
    setcolor(LIGHTMAGENTA);
    line(nx1, ny1, nx2, ny2);
    outtextxy(nx2 + 5, ny2, "Rotated 45 deg");

    getch();
    closegraph();
    return 0;
}
