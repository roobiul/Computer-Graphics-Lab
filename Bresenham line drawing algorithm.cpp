#include <iostream>
#include <graphics.h>
using namespace std;
int main()
{
    int gd =DETECT,gm;
    initgraph(&gd,&gm,"");
    int xc,yc,r;
    cout <<"Center coordinates (xc yc): ";
    cin >>xc>>yc;
    cout <<"Enter radius: ";
    cin >> r;
    int xOrigin=getmaxx()/2;
    int yOrigin=getmaxy()/2;
    line(0,yOrigin,getmaxx(),yOrigin);
    line(xOrigin,0,xOrigin,getmaxy());
    int x=0;
    int y=r;
    int d=3 - 2 * r;
    while (x <= y)
    {
        putpixel(xc +x + xOrigin, yOrigin- (yc + y),WHITE);
        putpixel(xc - x+ xOrigin, yOrigin - (yc + y),WHITE);
        putpixel(xc + x+ xOrigin, yOrigin - (yc - y), WHITE);
        putpixel(xc -x+ xOrigin, yOrigin - (yc - y), WHITE);
        putpixel(xc +y + xOrigin, yOrigin - (yc + x), WHITE);
        putpixel(xc -y + xOrigin, yOrigin- (yc + x),WHITE);
        putpixel(xc +y+xOrigin, yOrigin - (yc - x), WHITE);
        putpixel(xc -y+xOrigin, yOrigin - (yc - x), WHITE);

        if (d < 0)
        {
            d +=4 * x + 6;
        }
        else
        {
            d += 4 * (x - y) + 10;
            y--;
        }
        x++;
        delay(10);
    }
getch();
    closegraph();
    return 0;
}
