#ifndef SQUARE_H
#define SQUARE_H
#include <FL/Fl.H>
#include <FL/fl_draw.H>
#include <FL/Fl_Box.h>
#include <FL/Fl_Double_Window.H>
class Square: public Fl_Box
{
    public:
        Square(float x, float y, float width,float height, Fl_Double_Window *G_win);
        virtual ~Square();
        void draw_square()
        {
            fl_color(FL_BLUE);
            fl_line_style(FL_SOLID,3);
            fl_rect(x1,y1,w1,h1);
        }
        int handle(int e);
float x1,y1;
float w1,h1;
Fl_Double_Window *wn;
};

#endif // SQUARE_H
