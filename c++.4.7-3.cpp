#include<iostream>
#include<string>
#include<cmath>
using namespace std;
class Circle{
    int x;
    int y;
    int r;
    public:
    void setCenter(int a,int b){
        x=a;y=b;
    }
    void setR(int a){
        r=a;
    }
    int relate(const Circle &c2){
        double d=sqrt(pow((x-c2.x),2)+pow((y-c2.y),2));
        double R=r+c2.r;
        if((d-R)>-1e-5&&(d-R)<1e-5){
            return 0;
        }
        else if(d<R){
            return 1;
        }
        else return -1;
    }
};

int main(){
    Circle c1,c2;
    c1.setCenter(0,0);
    c1.setR(5);
    c2.setCenter(2,2);
    c2.setR(1);
     int t = c1.relate(c2);
    if (t==0) cout<<"相切";
    else if (t==1) cout<< "相交";
    else cout<<"相离";
}

