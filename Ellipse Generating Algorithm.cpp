#include <iostream>
#include <graphics.h>
using namespace std;

int main()
{
    int gd=DETECT,gm;
    initgraph(&gd,&gm,"");
    int x0,y0,x1,y1;
    cout<<"starting point (x0 y0): ";
    cin >>x0>>y0;
    cout <<"ending point (x1 y1): ";
    cin >> x1>>y1;
    int xOrigin=getmaxx() / 2;
    int yOrigin=getmaxy() / 2;
    line(0,yOrigin,getmaxx(), yOrigin);
    line(xOrigin,0,xOrigin,getmaxy());
    int dx = abs(x1 -x0);
    int dy =abs(y1 -y0);
    int sx =(x0< x1) ? 1 : -1;
    int sy =(y0 <y1) ? 1 : -1;
    int err =dx - dy;
    int x =x0;
    int y =y0;
    while (true)
    {
        putpixel(x +xOrigin, yOrigin - y, WHITE);
        if (x==x1&&y==y1)
            break;
        int e2 = 2 * err;
        if (e2 >-dy)
        {
            err -= dy;
            x += sx;
        }
        if (e2 < dx)
        {
            err +=dx;
            y +=sy;
        }
        delay(10);
    }
    getch();
    closegraph();
    return 0;
}
