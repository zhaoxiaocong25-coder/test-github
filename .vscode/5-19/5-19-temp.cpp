#include<iostream>
#include<string>
using namespace std;
class Vehicle{
    int speed;
    public:
    Vehicle(int s=0){
        speed=s;
        cout<<"Vehicle was constructed"<<endl;
    }
    void drive(){
        cout<<"the Velicle was drived";
    }
    int getspeed(){
        return speed;
    }
};
class Car:virtual public Vehicle{
    int pC;
    public:
    Car(int s,int p):Vehicle(s){
        pC=p;
        cout<<"Car was constructed"<<endl;
    }
    void Cardrive(){
        cout<<"the Car was drived"<<endl;
    }
    int getpai(){
        return pC;
    }
};
class Ship:virtual public Vehicle{
    int pS;
    public:
    Ship(int s,int p):Vehicle(s){
        pS=p;
        cout<<"Ship was constructed"<<endl;
    }
    void Shipdrive(){
        cout<<"the ship was drived";
    }
};
class CarShip:public Car,public Ship{
    public:
    CarShip(int s,int p1,int p2):Vehicle(s),Car(s,p1),Ship(s,p2){
        cout<<"CarShip was constructed"<<endl;
    }
    void CarShipdrive(){
        cout<<"the ship was drived";
    }
};
int main(){
    CarShip c1(1,2,3);
    cout<<c1.getspeed()<<endl;
    cout<<c1.getpai()<<endl;


}
