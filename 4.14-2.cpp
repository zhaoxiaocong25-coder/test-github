#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<cmath>
#include<cctype>
using namespace std;
class engine{
    string type;
    int power;
    public:
    void start(){
        cout<<"引擎已启动，功率为"<<power<<endl;
    }
    engine (string a="",int b=0):type(a),power(b){}
};
class battery{
    string brand;
    int capacity;
    int time;
    public:
    void show(){
        cout<<"电池的电量为："<<capacity<<endl;
    }
    battery(string a="",int b=0,int c=0):brand(a),capacity(b),time(c){}
};
class car{
    string brand;
    engine e;
    battery b;
    public:
    car (string a,int b1,string c,int d,int e1):e(a,b1),b(c,d,e1){}
    car(string a,engine b1,battery c):brand(a),e(b1),b(c){}
    void start(){
        e.start();
    }
    void display(){
        b.show();
    }
};
int main(){
    car car1("abc",26,"fko",66,66);
    car1.start();
    car1.display();
    return 0;
}