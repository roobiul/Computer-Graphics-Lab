#include <graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // 1. Define original coordinates for a rectangle
    int x1 = 100, y1 = 100;
    int x2 = 200, y2 = 150;

    // 2. Define Translation Factors (How far to move)
    int tx = 150; // Move 150 pixels to the right
    int ty = 100; // Move 100 pixels down

    // 3. Draw the Original Object (Yellow)
    setcolor(YELLOW);
    rectangle(x1, y1, x2, y2);
    outtextxy(x1, y1 - 15, "Original Object");

    // 4. Calculate the Translated Coordinates
    int nx1 = x1 + tx;
    int ny1 = y1 + ty;
    int nx2 = x2 + tx;
    int ny2 = y2 + ty;

    // 5. Draw the Translated Object (Light Green)
    setcolor(LIGHTGREEN);
    rectangle(nx1, ny1, nx2, ny2);
    outtextxy(nx1, ny1 - 15, "Translated Object");

    // Draw a dashed line to show the path of translation
    setcolor(WHITE);
    setlinestyle(DOTTED_LINE, 0, 1);
    line(x1, y1, nx1, ny1);

    getch();
    closegraph();
    return 0;
}
