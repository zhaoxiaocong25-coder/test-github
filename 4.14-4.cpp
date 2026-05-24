#include<iostream>
#include<string>
using namespace std;

class Weapon{
    string weaponName;
    int weaponPower;
    string weaponType;
    public:
    Weapon(string a="",int b=0,string c=""):weaponName(a),weaponPower(b),weaponType(c){}
    void changeweapon(string a,int b,string c){
        weaponName=a;
        weaponPower=b;
        weaponType=c;
    }
    void show(){
        cout<<"武器名字："<<weaponName<<endl;
        cout<<"武器攻击力："<<weaponPower<<endl;
        cout<<"武器类型："<<weaponType<<endl;
    }
    int getpower(){
        return weaponPower;
    }
    string getname(){
        return weaponName;
    }
    void printeffect(){
        if (weaponType == "近战") {
            cout << weaponName << "劈砍，发出寒光！" << endl;
        } else if (weaponType == "远程") {
            cout << weaponName << "射出，破空而去！" << endl;
        } else if (weaponType == "魔法") {
            cout << weaponName << "释放魔法，能量涌动！" << endl;
        } else {
            cout << weaponName << "攻击！" << endl;
        }
    }
};
class Player {
    string name;
    int level;
    int hp;
    Weapon weapon;
    public:
    Player(string a,string b,int c,string d,int e=1000,int f=1):level(f),hp(e),name(a),weapon(b,c,d){}
    void showplayer(){
        cout<<"姓名："<<name<<endl;
        cout<<"等级："<<level<<endl;
        cout<<"生命值："<<hp<<endl;
        weapon.show();
    }
    void attact(){
            weapon.printeffect();
            cout<<"玩家小明使用"<<weapon.getname()<<"攻击,造成"<<
            level*weapon.getpower()<<"点伤害！"<<endl;
        }
    void changeweapon(string a,int b,string c){
        weapon.changeweapon(a,b,c);
    }
};
int main(){
    Player p1("小明","长矛",66,"近战",1000,1);
    p1.showplayer();
    p1.attact();
    p1.changeweapon("法杖",77,"远程");
    p1.attact();
    p1.showplayer();
    return 0;
}