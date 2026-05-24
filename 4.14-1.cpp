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
    point(double a,double b):x(a),y(b){}
};
class line{
    point d1;
    point d2;
    public:
    line(){};
    line(int a,int b,int c,int d):d1(a,b),d2(c,d){};
    line(point a,point b):d1(a),d2(b){};
    double length(){
        return sqrt((d1.getx()-d2.getx())*(d1.getx()-d2.getx())+(d1.gety()-d2.gety())*(d1.gety()-d2.gety()));
    }
    string IsIntersect(line x){
        double x1=d1.getx(),y1=d1.gety();
        double x2=d2.getx(),y2=d2.gety();
        double x3=x.d1.getx(),y3=x.d1.gety();
        double x4=x.d2.getx(),y4=x.d2.gety();
        double x11=x2-x1;double x22=x4-x3;
        double y11=y2-y1;double y22=y4-y3;
        double t1=x11*y22-x22*y11;
        if(t1==0){
            double t2=(y3-y1)*(x2-x1)-(x3-x1)*(y2-y1); 
            if(t2==0){
                return "重合";
            }
            return "平行";
        }
        return "相交";
    }
    void print(){
        cout<<"("<<d1.getx()<<","<<d1.gety()<<"),";
        cout<<"("<<d2.getx()<<","<<d2.gety()<<")";
    }
};

int main(){
    cout << "请输入第一条直线的两个点坐标：" << endl;
    int a,b,c,d;
    cin >> a >> b >> c >> d;
    line p1(a,b,c,d);

    cout << "请输入第二条直线的两个点坐标：" << endl;
    int e,f,g,h;
    cin >> e >> f >> g >> h;
    line p2(e,f,g,h);

    cout << "第一条直线为：";
    p1.print();
    cout << endl;
    cout << "长度为：" << p1.length() << endl;

    cout << "第二条直线为：";
    p2.print();
    cout << endl;
    cout << "长度为：" << p2.length() << endl;

    cout << "两条直线关系为：" << p1.IsIntersect(p2) << endl;
    return 0;
}