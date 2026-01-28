#include <graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    setcolor(MAGENTA);

    outtextxy(50, 50, "GRAPHICS LAB BY: ROBIUL ISLAM");

    getch();
    closegraph();
    return 0;
}
