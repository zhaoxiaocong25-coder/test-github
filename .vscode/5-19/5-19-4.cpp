#include<iostream>
#include<string>
using namespace std;
class Weapon{
    string name;
    int d;
    public:
    Weapon(string a="",int e=0){
        name=a;
        d=e;
    }
    void print(){
        cout<<"该武器名字为："<<name<<endl;
        cout<<"该武器攻击距离为："<<d<<"米"<<endl;
        
    }
};
class Gun:public Weapon{
     int magazine;
     public:
     Gun(string a,int b,int d):Weapon(a,b){
        magazine=d;
     }
     void print(){
        Weapon::print();
        cout<<"该武器有弹匣，装有"<<magazine<<"发子弹"<<endl;
        cout<<"该武器可以一次发射多发子弹，具有较强的杀伤力"<<endl;
        cout<<endl;
     }
};
class Grenade:public Weapon{
        public:
        Grenade(string a,int b):Weapon(a,b){
        
     }
     void print(){
        Weapon::print();
        cout<<"该武器有有自己的引爆方式";
        cout<<"引爆后，在射程内的玩家都会收到不同程度的伤害"<<endl;
        cout<<endl;
     }
};
class Blade:public Weapon{
    string type;
    public:
    Blade(string a,int b,string c):Weapon(a,b){
        type=c;
     }
    void print(){
        Weapon::print();
        cout<<"该刀具为"<<type<<"类刀具";
        cout<<"只能近距离造成伤害，一次只能对对方造成一定的伤害"<<endl;
        cout<<endl;
     }

};int main(){
    Gun g("枪",100,20);
    g.print();
    Grenade a("手雷",50);
    a.print();
    Blade b("刀具",2,"长刀");
    b.print();
}