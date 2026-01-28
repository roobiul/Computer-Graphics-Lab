#include<graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
    int gd, gm;
    detectgraph(&gd, &gm);
    initgraph(&gd, &gm, " ");
setcolor(GREEN);
    setfillstyle(SOLID_FILL, GREEN);

    // drawing a LARGER triangle by connecting three lines
    // Point A to B
    line(200, 300, 450, 300);
    // Point B to C
    line(450, 300, 325, 100);
    // Point C to A
    line(325, 100, 200, 300);

    // Filling the triangle: Seed point (325, 200) is safely inside
    floodfill(325, 200, GREEN);

    outtextxy(230, 70, "Experiment: Large Green Triangle");

    getchar();
    return 0;
}
