#ifndef LINE_H
#define LINE_H
#include "Point.h"

class Line
{
    public:
    Line(Fl_Double_Window *G_win);
    virtual ~Line();
    void draw();
    void define_line(float x1,float y1,float x2,float y2);
    void define_circle(float x,float y,float a,float b);
    Fl_Double_Window *wn;
    Point *point1;
    Point *point2;
    float x1,y1,x2,y2;
};

#endif // LINE_H
