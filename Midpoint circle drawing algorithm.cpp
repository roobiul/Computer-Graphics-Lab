#include <iostream>
#include <graphics.h>
using namespace std;

void drawCircle(int xc, int yc, int x, int y)
{
    putpixel(xc + x, yc + y, WHITE);
    putpixel(xc - x, yc + y, WHITE);
    putpixel(xc + x, yc - y, WHITE);
    putpixel(xc - x, yc - y, WHITE);
    putpixel(xc + y, yc + x, WHITE);
    putpixel(xc - y, yc + x, WHITE);
    putpixel(xc + y, yc - x, WHITE);
    putpixel(xc - y, yc - x, WHITE);
}

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    int xc, yc, r;
    cout << "Enter center of circle (xc yc): ";
    cin >> xc >> yc;
    cout << "Enter radius: ";
    cin >> r;

    // Graph axis
    int xOrigin = getmaxx() / 2;
    int yOrigin = getmaxy() / 2;
    line(0, yOrigin, getmaxx(), yOrigin);
    line(xOrigin, 0, xOrigin, getmaxy());

    int x = 0;
    int y = r;
    int p = 1 - r;

    while (x <= y)
    {
        drawCircle(xc + xOrigin, yOrigin - yc, x, y);
        x++;

        if (p < 0)
        {
            p = p + 2 * x + 1;
        }
        else
        {
            y--;
            p = p + 2 * x + 1 - 2 * y;
        }
        delay(20);
    }

    getch();
    closegraph();
    return 0;
}
