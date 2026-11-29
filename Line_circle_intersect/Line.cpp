#include "Line.h"
Line::Line(Fl_Double_Window *G_win)
{
    //ctor
    wn=G_win;
    point1 = new Point(153-10,331-10, 20, 20,wn);
    point2 = new Point(501-10, 139-10, 20, 20,wn);
    x1=point1->x1+10;
    y1=point1->y1+10;
    x2=point2->x1+10;
    y2=point2->y1+10;
}
//----------------------------------------------------
void Line::draw()
{
    point1->draw();
    point2->draw();
    x1=point1->x1+10;
    y1=point1->y1+10;
    x2=point2->x1+10;
    y2=point2->y1+10;
    fl_line(x1, y1, x2, y2);
    //cout<<"("<<point1->x1<<","<<point1->y1<<")"<<"("<<point2->x1<<","<<point2->y1<<")"<<endl;
    //define_line(point1->x1,point1->y1,point2->x1,point2->y1);
    //define_line(-7,-3,-3,5);
}
//----------------------------------------------------
void Line::define_line(float x1,float y1,float x2,float y2)
{
  float m=(y2-y1)/(x2-x1);
  //cout<<m<<endl;
  float c,t;
  t=m*(x2);
  c=y2-t;
  //cout<<"x="<<x1<<"y="<<y1<<endl;
}
void Line::define_circle(float x,float y,float a1,float b1)
{
   float temp1=x-a1;
   float temp2=y-b1;
   /*
   double r, a, b, c; // given as input
double x0 = -a*c/(a*a+b*b), y0 = -b*c/(a*a+b*b);
if (c*c > r*r*(a*a+b*b)+EPS)
{
    //puts ("no points");
}

else if (abs (c*c - r*r*(a*a+b*b)) < EPS) {
    //puts ("1 point");
    cout << x0 << ' ' << y0 << '\n';
}
else {
    double d = r*r - c*c/(a*a+b*b);
    double mult = sqrt (d / (a*a+b*b));
    double ax, ay, bx, by;
    ax = x0 + b * mult;
    bx = x0 - b * mult;
    ay = y0 - a * mult;
    by = y0 + a * mult;
    puts ("2 points");
    cout << ax << ' ' << ay << '\n' << bx << ' ' << by << '\n';
}
*/
}
Line::~Line()
{
    //dtor
}
