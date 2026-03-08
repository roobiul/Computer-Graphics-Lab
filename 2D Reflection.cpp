#include <graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // 1. Draw a "Mirror" line down the center of the screen
    setcolor(WHITE);
    setlinestyle(DASHED_LINE, 0, 1);
    line(320, 0, 320, 480);
    outtextxy(330, 10, "Mirror Axis (x = 320)");

    setlinestyle(SOLID_LINE, 0, 1); // Reset line style for shapes

    // 2. Define Original Triangle Coordinates (Left side of screen)
    int x1 = 100, y1 = 100;
    int x2 = 200, y2 = 100;
    int x3 = 150, y3 = 200;

    // Draw Original Object (YELLOW)
    setcolor(YELLOW);
    line(x1, y1, x2, y2);
    line(x2, y2, x3, y3);
    line(x3, y3, x1, y1);
    outtextxy(x1, y1 - 20, "Original Object");

    // 3. Calculate Reflected Coordinates across x = 320
    // Mathematical formula for reflecting across an arbitrary vertical line X_m:
    // X_new = X_m + (X_m - X_old) = 2 * X_m - X_old
    // Since X_m = 320, X_new = 640 - X_old

    int nx1 = 640 - x1;
    int ny1 = y1;

    int nx2 = 640 - x2;
    int ny2 = y2;

    int nx3 = 640 - x3;
    int ny3 = y3;

    // 4. Draw Reflected Object (LIGHTCYAN)
    setcolor(LIGHTCYAN);
    line(nx1, ny1, nx2, ny2);
    line(nx2, ny2, nx3, ny3);
    line(nx3, ny3, nx1, ny1);
    outtextxy(nx2, ny2 - 20, "Reflected Object");

    getch();
    closegraph();
    return 0;
}
