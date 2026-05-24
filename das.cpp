#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

/*
<1>类的作用域：1:在类的内部；
             2:在所有的该类的成员函数的内部；
<2>
*/ 

        

class player{
private:
    int id;
    string name;
    int score;
//数据成员一般都是私有的,栈区存储对象时，
//只存储数据成员，而不会存储成员函数
public:
    void set(int a,string b){
        id=a;
        name=b;
    }
    void defend(){
        cout<<name<<"isdenfsif"<<endl;
    }
    void print();
};
void player::print(){
    cout<<name<<" "<<id<<" "<<score<<endl;
}
int main(){
    player sp;
    sp.defend(); 
}