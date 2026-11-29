#ifndef COL_CHECKER_H
#define COL_CHECKER_H
#include <cmath>
#include <bits/stdc++.h>
#include <math.h>
#include <vector>
#include <iostream>
using namespace std;
class Col_checker
{
    public:
        struct POINT
        {
            int x,y;
        };
        Col_checker();
        virtual ~Col_checker();
float sq(float x) {
    return x * x;
}
bool isLineTangentialToCircle(float x1,float y1,float x2,float y2, float x,float y, float radius);
//bool PointIsWithinCircle(double circleRadius, double circleCenterPointX, double circleCenterPointY,
//                         double pointToCheckX, double pointToCheckY)
//{
//    return (pow(pointToCheckX - circleCenterPointX, 2) + pow(pointToCheckY - circleCenterPointY, 2))
//    < (pow(circleRadius, 2));
//}
double distance(double x1,double y1,double x2, double y2);
bool isPointOnSegment(double x1,double y1,double x2, double y2,
                                   double x3, double y3, double epsilon );
inline bool is_in_circle(float circle_x, float circle_y, float r,float x,float y)
{
 //cout<<circle_x<<endl;
 float d = sqrt(sq(circle_x - x) + sq(circle_y - y));
    return d <= r;
}
void lineequation(float x1,float y1,float x2,float y2,float Cx,float Cy,
                  float R)
{
    float dx = x2 - x1;
    float m=(y2-y1)/dx;
    float b=y1 - (m * x1);
    float i=x1;
    float dv=0.;

    //dv=i+dx;
    if(x1<x2)
    {
        dv=x2;
        for(i;i<=dv;i+=0.25)
        {
            float y=m*i+b;
            if(is_in_circle(Cx,Cy, R,i, y))
            {
                //cout<<"true"<<endl;
            in=true;
            return;
            }
        }
    }else if(x1>x2)
    {
        dv=x1;
        i=x2;
        for(i;i<=dv;i+=0.25)
        {
            float y=m*i+b;
            if(is_in_circle(Cx,Cy, R,i, y))
            {
            //cout<<"true 2"<<endl;
            in=true;
            return;
            }
        }
    }
    else if(x1==x2)
    {
        //in=true;
        if(y1<y2)
        {
            dv=y2;
            i=y1;
        for(i;i<=dv;i+=0.25)
        {
            if(is_in_circle(Cx,Cy, R,x1, i))
            {//cout<<"true 3"<<endl;
            in=true;
            return;
            }
        }
        }
        else if(y1>y2)
        {
            dv=y1;
            i=y2;
        for(i;i<=dv;i+=0.25)
        {
            //float y=m*i+b;
            //float x=(-b+i)/m;
            if(is_in_circle(Cx,Cy, R,x1, i))
            {//cout<<"true 4"<<endl;
            in=true;
            return;
            }
        }
        }
    }




}
/*************************************************/

void checkCollision(float Ax,float Ay,float Bx,float By,float Cx,float Cy,
                  float R)
{

// compute the euclidean distance between A and B
float LAB = sqrt( sq(Bx-Ax)+sq(By-Ay) );

// compute the direction vector D from A to B
float Dx = (Bx-Ax)/LAB;
float Dy = (By-Ay)/LAB;

// the equation of the line AB is x = Dx*t + Ax, y = Dy*t + Ay with 0 <= t <= LAB.

// compute the distance between the points A and E, where
// E is the point of AB closest the circle center (Cx, Cy)
float t = Dx*(Cx-Ax) + Dy*(Cy-Ay);

// compute the coordinates of the point E
float Ex = t*Dx+Ax;
float Ey = t*Dy+Ay;

// compute the euclidean distance between E and C
float LEC = sqrt(sq(Ex-Cx)+sq(Ey-Cy));
//if(ifwithin(Ax,Ay,Bx,By,Cx,Cy,R))
//{
//    //cout<<"within"<<endl;
//}
//if(!PointIsWithinCircle(R,Cx,Cy,Ax,Ay)&&!PointIsWithinCircle(R,Cx,Cy,Bx,By))return;

// test if the line intersects the circle
if( LEC < R )
{
    // compute distance from t to circle intersection point
float dt = sqrt( sq(R) -sq(LEC));

    // compute first intersection point
float Fx =(t-dt)*Dx + Ax;
float Fy =(t-dt)*Dy + Ay;

// compute second intersection point
float Gx = (t+dt)*Dx + Ax;
float Gy = (t+dt)*Dy + Ay;
//cout<<Fx<<" "<<Fy<<endl;
//cout<<Gx<<" "<<Gy<<endl;
twop=true;

 p1->x=Fx;p1->y=Fy;
 p2->x=Gx;p2->y=Gy;

    if(t-dt<0)
    {
     p1inside=true;

    }
    if(t+dt>LAB)
    {
     p2inside=true;
     //cout<<"p2true"<<endl;
    }
}

// else test if the line is tangent to circle
else if( (int)LEC == (int)R )
{
    cout<<"tangent "<<Ex<<" "<<Ey<<endl;
    tangp=true;
    tx=Ex;ty=Ey;
}
    // tangent point to circle is E
else
{
    //line doesn't touch circle
    //cout<<"not inters points"<<endl;
    nop=true;
}
//cout<<LEC<<endl;
}//end col
float tx,ty;
bool twop=false,tangp=false,nop=false,p1inside=false,p2inside=false,in=false;;
POINT *p1,*p2;
};

#endif // COL_CHECKER_H
