#include<iostream>
#include<string>
using namespace std;
class Animal{
    string id;
    int age;
    public:
    Animal(string Id="",int a=0):id(Id),age(a){}
    virtual void eat(int a){
        cout<<"eat food"<<a<<"千克";
    }
    virtual ~Animal(){
        cout<<"Destruct Animal"<<endl;
    }
};
class Tiger:public Animal{
    const string food="肉";
    
    public:
    Tiger(string Id="",int a=0):Animal(Id,a){}
    void eat(int a){
        cout<<"eat food"<<food<<a<<"千克";
    }
    ~Tiger(){
        cout<<"Destruct Tiger"<<endl;
    }
};
class Panda:public Animal{
    const string food="竹子";
    
    public:
    Panda(string Id="",int a=0):Animal(Id,a){}
    void eat(int a){
        cout<<"eat food"<<food<<a<<"千克";
    }
    ~Panda(){
        cout<<"Destruct Panda"<<endl;
    }
};
class Zookeeper{
    public://注意，不能是传递实际值的参数
    void feed(Animal *t,int a){
        t->eat(a);
    }
};
int main(){
    // Tiger a("1001",2);
    // Tiger *t=&a;
    // Zookeeper b;
    // b.feed(t,3);
    Animal *pa=new Tiger("1001",3);
    delete pa;

}