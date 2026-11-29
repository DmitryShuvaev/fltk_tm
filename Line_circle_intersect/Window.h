#ifndef WINDOW_H
#define WINDOW_H
#include <FL/Fl.H>
#include <FL/Fl_Double_Window.H>
#include <FL/Fl_Box.H>
#include <FL/Fl_PNG_Image.H>
#include <FL/Fl_JPEG_Image.H>
#include <FL/Fl_Button.H> // For the button class
#include <FL/Fl_Shared_Image.H>
#include <FL/Fl_File_Chooser.H>
#include <FL/fl_draw.H>
#include <iostream>
#include "Square.h"
#include "Circle.h"
#include "Intersec.h"
#include "Line.h"
#include "Col_checker.h"
#include <string>
#include <vector>
#include <time.h>
#include <math.h>
#include <stdexcept>
#include <limits>
#define BG_COLOR   45
#define TICK_COLOR 50
#define CIRC_COLOR 0
using namespace std;
//https://www.youtube.com/watch?v=A86COO8KC58
class Windowi: public Fl_Double_Window
{
    public:

        Windowi(int width, int height, char* title=0);
        Windowi(int x,int y,int width, int height, char* title=0);
        virtual ~Windowi();
        void drawIntersec_pies(Line *line,Circle*circle);
void square_segment(float x1,float y1,float x2,float y2,Circle*circle);
        void drawIntersec_pies_for_square(Square*square,Circle*circle);
    void draw()
    {

        Fl_Double_Window::draw();
        fl_color(FL_BLACK);
        fl_line_style(FL_SOLID,3);
        //fl_line(0, 0, 500, 500);
        l1->draw();
        ccl->draw();
        //fl_circle(313, 340, 50);
        square->draw_square();
        fl_color(FL_RED);
        drawIntersec_pies(l1,ccl);
drawIntersec_pies_for_square(square,ccl);

    }
//int xx=0,yy=0;
//float angl=3.14;
Square *square;
Line *l1;
Point*p1;
Circle*ccl;
//Box *pintersec=NULL;
};

#endif // WINDOW_H
