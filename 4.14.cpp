#include<iostream>
#include<string>
#include<vector>
#include<ctype.h>
using namespace std;
class A{
    public:
    A(){
        cout<<"构造 A";
    }
    ~A(){
        cout<<"析构 A";
    }
};
class B{
    public:
    B(){
        cout<<"构造 B";
    }
    ~B(){
        cout<<"析构 B";
    }
};
A* fun(){
    A *jj;
    B b;
    return jj;
}
int main(){
     A* p=fun();
     delete p;
}


