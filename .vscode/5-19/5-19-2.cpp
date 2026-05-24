#include<iostream>
#include<string>
using namespace std;
class Person{
    string num;
    string name;
    string sex;
    double static ratio;
    int age;
    public:
    Person(string a="",string b="",string c="",int d=0){
        num=a;
        name=b;
        sex=c;
        age=d;
        
    }
    void setratio(double a){
        ratio=a;
    }
    double getratio(){
        return ratio;
    }
    string getnum(){
        return num;
    }
    string getname(){
        return name;
    }
    string getsex(){
        return sex;
    }
    int getage(){
        return age;
    }
};
class Employee:public Person{
    int salary;
    public:
    Employee(string a="",string b="",string c="",int d=0,int e=0):Person(a,b,c,d){
        
        salary=e;
    }
    void print(){
        cout<<"该雇员工号："<<getnum()<<endl;
        cout<<"姓名："<<getname()<<endl;
        cout<<"性别："<<getsex()<<endl;
        cout<<"年龄："<<getage()<<endl;
        cout<<"工资："<<salary<<endl;
    }
};
class Manager:public Person{
    int salary1;
    int salary2;
    public:
    Manager(string a="",string b="",string c="",int d=0,int e=0,int f=0):Person(a,b,c,d){

        salary1=e;
        salary2=f;
    }
    void print(){
        cout<<"该经理工号："<<getnum()<<endl;
        cout<<"姓名："<<getname()<<endl;
        cout<<"性别："<<getsex()<<endl;
        cout<<"年龄："<<getage()<<endl;
        cout<<"工资："<<salary1+salary2<<endl;
    }

};
class Technician:public Person{
    int time;
    int timesalary;
    public:
    Technician(string a="",string b="",string c="",int d=0,int e=0,int f=0):Person(a,b,c,d){
        
        time=e;
        timesalary=f;
    }
    void print(){
        cout<<"该技术员工号："<<getnum()<<endl;
        cout<<"姓名："<<getname()<<endl;
        cout<<"性别："<<getsex()<<endl;
        cout<<"年龄："<<getage()<<endl;
        cout<<"工资："<<time*timesalary<<endl;
    }

};
class Salesman:public Person{
    int sales;
   
    public:
    Salesman(string a="",string b="",string c="",int d=0,int e=0):Person(a,b,c,d){
        
        sales=e;
    }
    void print(){
        cout<<"该销售员工号："<<getnum()<<endl;
        cout<<"姓名："<<getname()<<endl;
        cout<<"性别："<<getsex()<<endl;
        cout<<"年龄："<<getage()<<endl;
        cout<<"工资："<<800+sales*getratio()<<endl;
    }
};
double Person::ratio=0;
int main(){
    Employee em("1001","张三","男",28,10000);
    em.print();
    Manager ma("1002","李四","女",29,10000,2000);
    ma.print();
    Technician te("1003","马斯克","男",40,50,500);
    te.print();
    Salesman sa("1004","华佗","男",40,5000);
    sa.setratio(0.5);
    sa.print();
    return 0;
}