#include <graphics.h>
#include <conio.h>

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");   // Initialize graphics mode

    // Green background (flag body)
    setcolor(GREEN);
    setfillstyle(SOLID_FILL, GREEN);
    rectangle(100, 100, 500, 300);
    floodfill(150, 150, GREEN);

    // Red circle (sun)
    setcolor(RED);
    setfillstyle(SOLID_FILL, RED);
    circle(260, 200, 60);   // (x, y, radius)
    floodfill(260, 200, RED);

    getch();
    closegraph();
    return 0;
}
