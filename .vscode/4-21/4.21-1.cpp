#include<iostream>
#include<string>
#include<vector>
#include<cctype>
using namespace std;
class Mystring{
    char *buttfer;
    int len;
    public:
    Mystring(const char *str){
        len=strlen(str);
        buttfer= new char[len+1];
        strcpy(buttfer,str);
    }
    Mystring ( Mystring &other){
        len=other.getLen();
        buttfer= new char[len+1];
        strcpy(buttfer,other.GetAddr());
    }
    Mystring  (char a,int b){
        len=b;
        buttfer = new char [len+1];
        for(int i=0;i<b;i++){
            buttfer[i]=a;
        }
        buttfer[len]='\0';
    }
    ~Mystring (){
        delete []buttfer;
    }
    int getLen(){
        return len;
    }
    char *GetAddr(){
        return buttfer;
    }
};
int main(){
    Mystring ms("hello");
    cout<<"ms is"<<ms.GetAddr()<<endl;
    Mystring ms2('A',10);
    cout<<"ms2 is"<<ms2.GetAddr()<<endl;
    Mystring ms3(ms2);
    cout<<"ms3.lenis"<<ms3.getLen()<<endl;
    return 0;

}