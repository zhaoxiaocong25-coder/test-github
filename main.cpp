// #include<iostream>
// #include<string>
// #include<cmath>
// using namespace std;
// class Point{
//     double x;
//     double y;
//     public:
//     double getx(){return x;}
//     double gety(){return y;}
//     Point(){
//         x=0;
//         y=0;
//     }
//     Point(double a,double b):x(a),y(b){}
// };
// class Shape{
//    int color;
//    public:
//    Shape (int a=0){
//     color=a;
//    }
//    void printf(){
//     cout<<"color is"<<color<<endl;
//    }
// };
// class Circle: public Shape{
//     double r;
//     Point t;
//     public:
//     Circle(int a,double r1,double x1,double y1):Shape(a),t(x1,y1){
//         r=r1;
//     }
//     double area(){
//         return M_PI*r*r;
//     }
//     void draw(){

//     }
// };
// int main(){

// }
#include <iostream>
#include <string>
using namespace std;

class Vehicle {
private:
    string brand;

protected:
    int speed;

public:
    Vehicle(string b, int s) : brand(b), speed(s) {}

    void run() const {
        cout << "running..." << endl;
    }

    string getBrand() const {
        return brand;
    }
};

class Car : public Vehicle {
private:
    string model;

public:

    Car(string b, int s, string m)
        : Vehicle(b, s), model(m) {}

    void test() {
        cout << speed << endl;
    }

    void show() {
        cout << getBrand() << endl;
        cout << model << endl;
        cout << speed << endl;
    }
};

int main() {
    Car c("BMW", 200, "M4");

    cout << c.getBrand() << endl;

    c.test();

    return 0;
}