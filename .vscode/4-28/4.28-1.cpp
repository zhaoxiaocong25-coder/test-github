#include<iostream>
#include<string>
using namespace std;
//系统默认的：对象赋值，拷贝构造，无參构造，析构函数；
class person{
    string name;
    string part;
    int salary;
    int t_num;
    static int num;
    public:
    person(string n,string p,int s){
        name=n;
        part=p;
        salary=s;
        t_num=num;
        num++;
    }
    ~person(){
        num--;
    }
    int getnumber(){
        return num-1000;
    }
    void print (){
        cout<<"编号："<<t_num<<endl;
        cout<<"姓名："<<name<<endl;
        cout<<"部门："<<part<<endl;
        cout<<"薪水："<<salary<<endl;
    }
    void f(double x){
        cout<<name<<"员工应交税："<<salary*x<<endl;
    }
};
 int person:: num=1000;
 int main(){
    person p1("张三","财务",10000),p2("李四","技术",20000);
    int now=p1.getnumber();
    p1.print();
    p2.print();
    p1.f(0.2);
    return 0;

 }