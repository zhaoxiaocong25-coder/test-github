#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<cmath>
#include<ctype.h>
using namespace std;
class point{
    double x;
    double y;
    public:
    double getx(){return x;}
    double gety(){return y;}
    point(){
        x=0;
        y=0;
    }
    point(double x,double y){
        this->x=x;
        this->y=y;
    }
    double length(point b){
        return sqrt ((x-b.getx()))*((x-b.getx())+(y-b.gety())*(y-b.gety()));
    }

};
class triangle{
    point a;
    point b;
    point c;
    public:
    void print(){
        cout<<"("<<a.getx()<<","<<a.gety()<<")  ";
        cout<<"("<<b.getx()<<","<<b.gety()<<")  ";
        cout<<"("<<c.getx()<<","<<c.gety()<<")  ";
    }
    triangle(point x,point y,point z):a(x),b(y),c(z){}
    triangle(double x,double y,double z,double j,double k,double l):a(x,y),b(z,j),c(k,l){}
    double x1=a.getx(),y1=a.gety();
        double x2=b.getx(),y2=b.gety();
        double x3=c.getx(),y3=b.gety();
    int istriangle(){
        
        double t=(x2-x1)*(x3-x1)+(y2-y1)*(y3-y1);
        if(t==0)return 0;
        double d1=a.length(b),d2=a.length(c),d3=b.length(c);
        if((d1+d2>d3)&&(d1+d3>d2)&&(d2+d3)>d1){
            return 1;
        }return 0;
    } 
    double S(){
        return 0.5*abs(x1*(y2-y3)+x2*(y3-y1)+x3*(y1-y2));
    }
    double l1(){
        return sqrt((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
    }
    double l2(){
        return sqrt((x3-x1)*(x3-x1)+(y3-y1)*(y3-y1));
    }
    double l3(){
        return sqrt((x2-x3)*(x2-x3)+(y2-y3)*(y2-y3));
    }
    
};
class prism{
     triangle a;
     int h;
     public:
     prism(triangle a1,int h1=1):a(a1),h(h1){}
     prism(double x1=-1,double y1=0,double x2=1,double y2=0,double x3=0,double y3=2,int h1=1):
     a(x1,y1,x2,y2,x3,y3),h(h1){}
     void V(){
        cout<<"该三棱柱的体积为："<< 1.0*h*a.S()<<endl;
     }
     void S(){
        cout<<"该三棱柱的表面积为："<<2.0*a.S()+1.0*h*(a.l1()+a.l2()+a.l3())<<endl;
     }
     void print(){
        cout<<"该三棱柱的高为："<<h<<endl;
        cout<<"该三棱柱的底边三角形：";
        a.print();
        V();
        S();

     }

};
int main(){
    triangle t1(1,0,0,1,0,0);
    prism p1(t1,6);
    p1.V();
    p1.S();
    p1.print();
    return 0;
}