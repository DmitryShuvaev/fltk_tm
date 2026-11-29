#include "Window.h"

Windowi::~Windowi()
{
    //dtor
    //delete box;
    if(ccl!=NULL)delete ccl;
    if(l1!=NULL)delete l1;
}
Windowi::Windowi(int width, int height, char* title)
         : Fl_Double_Window(width, height, title)

{

}
Windowi::Windowi(int x,int y,int width, int height, char* title)
         : Fl_Double_Window(x,y,width, height, title)
{
 l1=new Line(this);
 ccl=new Circle(300,250,100,this);
 square=new Square(300,250,80,80,this);
// Intersec::point cp = ints->make_point(300, 250);
 double r = 100;
 //SetConsoleOutputCP (1251);
 setlocale(LC_ALL,".ACP");
 show();
 //Fl::scheme("plastic");
}

void Windowi::drawIntersec_pies(Line *line,Circle*circle)
{
         Col_checker cch;
         cch.lineequation(line->x1, line->y1, line->x2,line->y2,
                          circle->x1+circle->r,circle->y1+circle->r, circle->r);
         cch.checkCollision(line->x1, line->y1, line->x2,line->y2,
                            circle->x1+circle->r,circle->y1+circle->r, circle->r);
            if(cch.tangp&&cch.isPointOnSegment(line->x1, line->y1, line->x2,line->y2,cch.tx, cch.ty,0.001))
            {
                fl_pie(cch.tx-10, cch.ty-10, 20, 20, 0.0, 360.0);
            }
            else{
             if(cch.in&&!cch.is_in_circle(circle->x1+circle->r,circle->y1+circle->r, circle->r,line->x1, line->y1))
             fl_pie(cch.p1->x-10, cch.p1->y-10, 20, 20, 0.0, 360.0);

             if(cch.in&&!cch.is_in_circle(circle->x1+circle->r,circle->y1+circle->r, circle->r,line->x2, line->y2))
             fl_pie(cch.p2->x-10, cch.p2->y-10, 20, 20, 0.0, 360.0);
            }

}
void Windowi::drawIntersec_pies_for_square(Square*square,Circle*circle)
{

square_segment(square->x1, square->y1, square->x1+square->w1,square->y1,ccl);
square_segment(square->x1, square->y1, square->x1,square->y1+square->h1,ccl);
square_segment(square->x1, square->y1+square->h1, square->x1+square->w1,square->y1+square->h1,ccl);
square_segment(square->x1+square->w1, square->y1, square->x1+square->w1,square->y1+square->h1,ccl);
}
void Windowi::square_segment(float x1,float y1,float x2,float y2,Circle*circle)
{
         Col_checker cch;
         cch.lineequation(x1, y1, x2,y2,
                          circle->x1+circle->r,circle->y1+circle->r, circle->r);
         cch.checkCollision(x1, y1, x2,y2,
                            circle->x1+circle->r,circle->y1+circle->r, circle->r);
            if(cch.tangp&&cch.isPointOnSegment(x1, y1, x2,y2,cch.tx, cch.ty,0.001))
            {
                fl_pie(cch.tx-10, cch.ty-10, 20, 20, 0.0, 360.0);
            }
            else{
             if(cch.in&&!cch.is_in_circle(circle->x1+circle->r,circle->y1+circle->r, circle->r,
                                          x1, y1))
             fl_pie(cch.p1->x-10, cch.p1->y-10, 20, 20, 0.0, 360.0);

             if(cch.in&&!cch.is_in_circle(circle->x1+circle->r,circle->y1+circle->r, circle->r,
                                          x2, y2))
             fl_pie(cch.p2->x-10, cch.p2->y-10, 20, 20, 0.0, 360.0);
            }
}
