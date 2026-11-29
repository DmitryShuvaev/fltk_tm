#ifndef CIRCLE_H
#define CIRCLE_H
#include <FL/Fl.H>
#include <FL/Fl_Box.h>
#include <FL/fl_draw.H>
#include <FL/Fl_Double_Window.H>
class Circle: public Fl_Box
{
    public:
        Circle(int x, int y, int R, Fl_Double_Window *G_win);
        virtual ~Circle();
        void draw()
        {
         fl_circle(x1+r, y1+r, r);
        }
int handle(int e);
float x1;
float y1;
float r;
Fl_Double_Window *wn;
};

#endif // CIRCLE_H
