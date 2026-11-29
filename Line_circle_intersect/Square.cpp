#include "Square.h"

Square::Square(float x, float y, float width, float height, Fl_Double_Window *G_win)
:Fl_Box(FL_UP_BOX, x, y, width, height, "")
{
  wn=G_win;
  x1=x,y1=y,w1=width,h1=height;
}
int Square::handle(int e)
//=======================================================================
{
    static int offset[2] = { 0, 0 };
    static int tex=0,tey,dx=0,dy=0;
 switch(e) {
 case FL_PUSH:
     // When mouse button is pushing
        offset[0] = x() - Fl::event_x();    // save where user clicked for dragging
        offset[1] = y() - Fl::event_y();
        //cout<<wn->b->x();
        tex=x();
        tey=y();
        damage(1);
 return 1;
 case FL_RELEASE: // When release the mouse button
       case FL_DRAG:
        x1=offset[0]+Fl::event_x();
        y1=offset[1]+Fl::event_y();
        position(x1,y1 );// handle dragging
     wn->redraw();
 return 1;
 default:
 return Fl_Box::handle(e);
 };
}
Square::~Square()
{
    //dtor
}
