#include <graphics.h>
#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Setting the theme color to LIGHTBLUE for the Cloud Draw experiment
    setcolor(LIGHTBLUE);
    setfillstyle(SOLID_FILL, LIGHTBLUE);

    // Circle 1: Left base of the cloud
    circle(200, 100, 30);
    floodfill(200, 100, LIGHTBLUE);

    // Circle 2: Top center of the cloud
    circle(240, 80, 40);
    floodfill(240, 80, LIGHTBLUE);

    // Circle 3: Right base of the cloud
    circle(280, 100, 30);
    floodfill(280, 100, LIGHTBLUE);

    // Circle 4: Bottom center to smooth the base
    circle(240, 110, 35);
    floodfill(240, 110, LIGHTBLUE);

    outtextxy(200, 160, "Experiment: Cloud Draw");

    getch();
    closegraph();
    return 0;
}
