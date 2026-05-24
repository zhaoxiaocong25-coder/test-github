#include<iostream>
#include<string>
using namespace std;
class Taxi{
    string num;
    int sum;
    public:
    Taxi(string a="",int b=0){
        num=a;
        sum=b;
    }
    void print(){
        cout<<"该车辆车牌号为："<<num<<endl;
        cout<<"该车辆可最多载"<<sum<<"人"<<endl;
    }
};
class Premier:public Taxi{
    int  d;
    public:
    Premier(string a,int b,int c):Taxi(a,b){
        d=c;
    }
    void start(){
        print();
        cout<<"该车辆为专车"<<endl;
    }
    void end(){
        double s;
        if(d<=4){
            s=12;
        }
        else if(d>3){
            s=12+(d-4)*2;
        }
        cout<<"应收费"<<s<<"元"<<endl;
    }
};
class FastRide:public Taxi{
    int d;
     public:
    FastRide(string a,int b,int c):Taxi(a,b){
        d=c;
    }
    void start(){
        print();
        cout<<"该车辆为快车"<<endl;
    }
    void end(){
        double s;
        if(d<=3){
            s=8;
        }
        else if(d>3){
            s=8+(d-3)*1.5;
        }
        cout<<"应收费"<<s<<"元"<<endl;
    }

};
int main(){
    FastRide f("1010",5,4);
    f.start();
    f.end();
    Premier p("8888",6,10);
    p.start();
    p.end();

}
