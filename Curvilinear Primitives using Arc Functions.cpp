#include <graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");


    setcolor(YELLOW);
    arc(200, 200, 0, 180, 50);


    // Start Point (at 0 degrees): (250, 200)
    setcolor(RED);
    setfillstyle(SOLID_FILL, RED);
    circle(250, 200, 3);
    floodfill(250, 200, RED);


    setcolor(GREEN);
    setfillstyle(SOLID_FILL, GREEN);
    circle(150, 200, 3);
    floodfill(150, 200, GREEN);

    outtextxy(120, 120, "Yellow Arc with Red/Green Endpoints");

    getch();
    closegraph();
    return 0;
}
