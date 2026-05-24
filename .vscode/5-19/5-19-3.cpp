#include<iostream>
#include<string>
using namespace std;
class Person_hospital{
    string name;
    string num;
    public:
    Person_hospital(string a,string b){
        name=a;
        num=b;
    }
    string getname(){
        return name;
    }
    string getnum(){
        return num;
    }
};
class Doctor:public Person_hospital{
    string major;
    public:
    Doctor(string a,string b,string c):Person_hospital(a,b){
        major=c;
    }
    void print_information(){
        cout<<"该医生姓名："<<getname()<<endl;
        cout<<"该医生工号："<<getnum()<<endl;
        cout<<"该医生可以从事"<<major<<"类的看病能力"<<endl;
    }
};
class Nurse:public Person_hospital{
    int number;
    public:
    Nurse(string a,string b,int c):Person_hospital(a,b){
        number=c;
    }
    void print_information(){
        cout<<"该护士姓名："<<getname()<<endl;
        cout<<"该护士工号："<<getnum()<<endl;
        cout<<"该护士具有打针的能力"<<"且在"<<number<<"号病房";
    }


};
int main(){
    Doctor d("神医华佗","1001","心脏内科");
    d.print_information();
    Nurse n("李静","10002",99);
    n.print_information();
}