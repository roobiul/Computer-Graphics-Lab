#include<graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
    int gd, gm;
    detectgraph(&gd, &gm);
    initgraph(&gd, &gm, " ");

    setcolor(CYAN);
    rectangle(100, 100, 400, 350);


    setfillstyle(SOLID_FILL, CYAN);

    floodfill(101, 101, CYAN);

    getchar();
    return 0;
}
