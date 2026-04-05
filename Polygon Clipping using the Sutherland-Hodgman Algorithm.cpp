#include <graphics.h>
#include <iostream>
using namespace std;

// Define Clipping Window Boundaries
const int xmin = 150, ymin = 150, xmax = 400, ymax = 350;

// Function to find the X-intersection of a line and a vertical boundary
int xIntersect(int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4) {
    int num = (x1*y2 - y1*x2) * (x3 - x4) - (x1 - x2) * (x3*y4 - y3*x4);
    int den = (x1 - x2) * (y3 - y4) - (y1 - y2) * (x3 - x4);
    return num / den;
}

// Function to find the Y-intersection of a line and a horizontal boundary
int yIntersect(int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4) {
    int num = (x1*y2 - y1*x2) * (y3 - y4) - (y1 - y2) * (x3*y4 - y3*x4);
    int den = (x1 - x2) * (y3 - y4) - (y1 - y2) * (x3 - x4);
    return num / den;
}

// Function to clip the polygon against a specific edge
void clipEdge(int poly[], int &polySize, int x1, int y1, int x2, int y2) {
    int newPoly[40];
    int newSize = 0;

    for (int i = 0; i < polySize; i++) {
        int k = (i + 1) % polySize;
        int ix = poly[2 * i], iy = poly[2 * i + 1];       // Vertex 1
        int kx = poly[2 * k], ky = poly[2 * k + 1];       // Vertex 2

        // Calculate positions relative to the clipping edge
        int i_pos = (x2 - x1) * (iy - y1) - (y2 - y1) * (ix - x1);
        int k_pos = (x2 - x1) * (ky - y1) - (y2 - y1) * (kx - x1);

        // Case 1: Both points inside (Save V2)
        if (i_pos >= 0 && k_pos >= 0) {
            newPoly[2 * newSize] = kx;
            newPoly[2 * newSize + 1] = ky;
            newSize++;
        }
        // Case 2: V1 inside, V2 outside (Save Intersection)
        else if (i_pos >= 0 && k_pos < 0) {
            newPoly[2 * newSize] = xIntersect(x1, y1, x2, y2, ix, iy, kx, ky);
            newPoly[2 * newSize + 1] = yIntersect(x1, y1, x2, y2, ix, iy, kx, ky);
            newSize++;
        }
        // Case 4: V1 outside, V2 inside (Save Intersection, then Save V2)
        else if (i_pos < 0 && k_pos >= 0) {
            newPoly[2 * newSize] = xIntersect(x1, y1, x2, y2, ix, iy, kx, ky);
            newPoly[2 * newSize + 1] = yIntersect(x1, y1, x2, y2, ix, iy, kx, ky);
            newSize++;

            newPoly[2 * newSize] = kx;
            newPoly[2 * newSize + 1] = ky;
            newSize++;
        }
        // Case 3: Both points outside (Do nothing)
    }

    // Update the original polygon array
    polySize = newSize;
    for (int i = 0; i < 2 * polySize; i++) {
        poly[i] = newPoly[i];
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Define original polygon vertices (A triangle overlapping the window)
    int polySize = 3;
    int poly[40] = {100, 200, 300, 100, 500, 300}; // Format: x1, y1, x2, y2, x3, y3

    // 1. Draw Window and Original Unclipped Polygon
    setcolor(WHITE);
    rectangle(xmin, ymin, xmax, ymax);

    setcolor(LIGHTRED);
    // Draw polygon manually to prevent BGI fillpoly issues with unclosed shapes
    for (int i = 0; i < polySize; i++) {
        int next = (i + 1) % polySize;
        line(poly[2*i], poly[2*i+1], poly[2*next], poly[2*next+1]);
    }

    outtextxy(xmin, ymax + 15, "Original Polygon (Press key to clip)");

    getch();
    cleardevice();

    // 2. Apply Sutherland-Hodgman Clipping sequentially
    // Clip Left Edge
    clipEdge(poly, polySize, xmin, ymax, xmin, ymin);
    // Clip Right Edge
    clipEdge(poly, polySize, xmax, ymin, xmax, ymax);
    // Clip Bottom Edge
    clipEdge(poly, polySize, xmin, ymin, xmax, ymin);
    // Clip Top Edge
    clipEdge(poly, polySize, xmax, ymax, xmin, ymax);

    // 3. Draw Window and Clipped Polygon
    setcolor(WHITE);
    rectangle(xmin, ymin, xmax, ymax);

    setcolor(LIGHTGREEN);
    for (int i = 0; i < polySize; i++) {
        int next = (i + 1) % polySize;
        line(poly[2*i], poly[2*i+1], poly[2*next], poly[2*next+1]);
    }

    outtextxy(xmin, ymax + 15, "Clipped Polygon");

    getch();
    closegraph();
    return 0;
}
