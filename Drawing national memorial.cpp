#include <iostream>
#include <graphics.h>
using namespace std;

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // --- PART 1: BACKGROUND SUN ---
    // Drawing a red sun first so the memorial overlaps it perfectly
    setcolor(RED);
    circle(320, 250, 70);
    setfillstyle(SOLID_FILL, RED);
    floodfill(320, 250, RED);

    // --- PART 2: THE MEMORIAL STRUCTURE ---
    setcolor(WHITE);

    // 1. The Base Line & Center Pillar
    line(150, 350, 490, 350); // Base Width
    line(320, 100, 320, 350); // Center Axis (Highest Point)

    // 2. The 7 Pairs of Architectural Lines (Symmetrical)
    // Pair 1 (Highest / Innermost)
    line(320, 100, 290, 350);
    line(320, 100, 350, 350);

    // Pair 2
    line(320, 130, 270, 350);
    line(320, 130, 370, 350);

    // Pair 3
    line(320, 160, 250, 350);
    line(320, 160, 390, 350);

    // Pair 4
    line(320, 190, 230, 350);
    line(320, 190, 410, 350);

    // Pair 5
    line(320, 220, 210, 350);
    line(320, 220, 430, 350);

    // Pair 6
    line(320, 250, 190, 350);
    line(320, 250, 450, 350);

    // Pair 7 (Lowest / Outermost)
    line(320, 280, 170, 350);
    line(320, 280, 470, 350);

    // --- PART 3: LABEL ---
    setcolor(YELLOW);
    outtextxy(180, 380, "Jatiyo Smriti Soudho - Bangladesh");

    getch();
    closegraph();
    return 0;
}
