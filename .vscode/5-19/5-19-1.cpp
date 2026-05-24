#include<iostream>
using namespace std;
#include<cmath>
class Point2D{
    int x,y;
    public:
    Point2D(int a=0,int b=0){
        x=a;
        y=b;
    }
    Point2D(Point2D &other){
        x=other.x;
        y=other.y;
    }
    void offset(int a,int b){
        x+=a;
        y+=b;
    }
    double d2D(Point2D &other){
        return sqrt((x-other.x)*(x-other.x)+(y-other.y)*(y-other.y));
    }
    int getx(){
        return x;
    }
    int gety(){
        return y;
    }
};
class Point3D:public Point2D{
    int z;
    public:
    Point3D(int a,int b,int c):Point2D(a,b){
        z=c;
    }
    Point3D(Point2D a,int c):Point2D(a){
        z=c;
    }
    void offset3D(int a,int b,int c){
        Point2D::offset(a,b);
        z+=c;
    }
    double d3D(Point3D &other){
        return sqrt((getx()-other.getx())*(getx()-other.getx())+(gety()-other.gety())*(gety()-other.gety())+(z-other.getz())*(z-other.getz()));
    }
    int getz(){
        return z;
    }
};
int main(){
    Point2D d1(1,2);
    Point2D d2(1,3);
    cout<<"点（"<<d1.getx()<<","<<d1.gety()<<")"
    <<"和点（"<<d1.getx()<<","<<d1.gety()<<")的距离为"<<d1.d2D(d2)<<endl;
    Point3D d3(1,2,3);
    Point3D d4(2,3,4);
    cout<<"点（"<<d3.getx()<<","<<d3.gety()<<","<<d3.getz()<<")"
    <<"和点（"<<d4.getx()<<","<<d4.gety()<<","<<d4.getz()<<")的距离为"<<d3.d3D(d4)<<endl;

    
}