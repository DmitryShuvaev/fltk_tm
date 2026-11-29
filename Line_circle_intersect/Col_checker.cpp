#include "Col_checker.h"

Col_checker::Col_checker()
{
    //ctor
    twop=false,tangp=false,nop=false,p1inside=false,p2inside=false;
    p1=new POINT();
    p2=new POINT();
}

Col_checker::~Col_checker()
{
    //dtor
    if(p1!=NULL)
      {
          delete p1;p1=NULL;
          //cout<<"destr1"<<endl;
      }
    if(p2!=NULL)
      {
          delete p2;p2=NULL;
          //cout<<"destr2"<<endl;
      }
}
// Функция проверки касания
// Уравнение прямой: Ax + By + C = 0
bool Col_checker::isLineTangentialToCircle(float x1,float y1,float x2,float y2,
                                           float center_x,float center_y, float radius) {


    float A=y2-y1; float B=x1-x2; float C=(x2*y1)-(x1*y2);
    // Вычисляем числитель: |A*x0 + B*y0 + C|
    double numerator = std::abs(A * center_x + B * center_y + C);

    // Вычисляем знаменатель: sqrt(A^2 + B^2)
    double denominator = std::sqrt(A * A + B * B);

    // Находим кратчайшее расстояние от центра до прямой
    double distance = numerator / denominator;

    // Точность для сравнения double (машинное эпсилон)
    double epsilon = 1e-7;
       if (radius == distance)
      cout << "Touching the circle" << endl;
   else if (radius > distance)
      cout << "Intersecting the circle" << endl;
   else
      cout << "Outside the circle" << endl;
    // Проверяем, равны ли расстояние и радиус с учетом погрешности
    return std::abs(distance - radius) < epsilon;
}
double Col_checker::distance(double x1,double y1,double x2, double y2) {
    return std::sqrt((x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2));
}

// Проверка: лежит ли точка C на отрезке AB
bool Col_checker::isPointOnSegment(double x1,double y1,double x2, double y2,
                                   double x3, double y3, double epsilon = 0.001) {
    double distAB = distance(x1,y1, x2,y2);
    double distAC = distance(x1,y1, x3,y3);
    double distCB = distance(x3,y3, x2,y2);

    // Если сумма расстояний совпадает с длиной отрезка (с учетом погрешности)
    return std::abs((distAC + distCB) - distAB) < epsilon;
}
