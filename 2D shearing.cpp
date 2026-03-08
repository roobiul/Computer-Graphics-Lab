#include <graphics.h>
#include <iostream>
using namespace std;

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // 1. Define Original Rectangle Vertices
    int x1 = 50,  y1 = 50;  // Top-left
    int x2 = 150, y2 = 50;  // Top-right
    int x3 = 150, y3 = 150; // Bottom-right
    int x4 = 50,  y4 = 150; // Bottom-left

    // 2. Define X-Shear Factor
    float shx = 1.5;

    // 3. Draw Original Object (YELLOW)
    setcolor(YELLOW);
    line(x1, y1, x2, y2);
    line(x2, y2, x3, y3);
    line(x3, y3, x4, y4);
    line(x4, y4, x1, y1);
    outtextxy(x1, y1 - 15, "Original");

    // 4. Calculate X-Sheared Coordinates
    // Xnew = Xold + (Shx * Yold), Ynew = Yold

    int nx1 = x1 + (shx * y1);
    int ny1 = y1;

    int nx2 = x2 + (shx * y2);
    int ny2 = y2;

    int nx3 = x3 + (shx * y3);
    int ny3 = y3;

    int nx4 = x4 + (shx * y4);
    int ny4 = y4;

    // 5. Draw Sheared Object (LIGHTGREEN)
    setcolor(LIGHTGREEN);
    line(nx1, ny1, nx2, ny2);
    line(nx2, ny2, nx3, ny3);
    line(nx3, ny3, nx4, ny4);
    line(nx4, ny4, nx1, ny1);
    outtextxy(nx1, ny1 - 15, "X-Sheared");

    getch();
    closegraph();
    return 0;
}
