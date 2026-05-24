#include<iostream>
#include<cctype>
#include<string>
using namespace std;
class Mystring{
    char *buttfer;
    int len;
    public:
    Mystring (char a,int b){
        len=b;
        buttfer=new char(len+1);
        for(int i=0;i<b;i++){
            buttfer[i]=a;
        }
    }
    Mystring (const char *a){
        len=strlen(a);
        buttfer=new char (len+1);
        strcpy(buttfer,a);
    }
    Mystring(){
        len = 0;
        buttfer = new char[1];
        buttfer[0] = '\0';
    }
    Mystring (char *a,int l){
        len=l;
        buttfer=new char (len+1);
        strcpy(buttfer,a);
    }
    friend ostream& operator<<(ostream&out,const Mystring c){
        out<<c.buttfer;
        return out;
    }
    char *getValue() {
        return buttfer;
    }
    int getLen(){
        return len;
    }
     friend istream&operator>>(istream& in,Mystring s){
        char temp[1000];
        in>>temp;
        delete[] s.buttfer;
        s.len = strlen(temp);
        s.buttfer = new char[s.len + 1];
        strcpy(s.buttfer,temp);
        return in;
    }
    Mystring operator +(const Mystring a)const{
        Mystring temp;
        delete []temp.buttfer;
        temp.len=len+a.len;
        temp.buttfer=new char(temp.len+1);
        strcpy(temp.buttfer,buttfer);
        strcat(temp.buttfer,a.buttfer);
        return temp;
    }
    Mystring operator-(const Mystring& other) const{
        Mystring temp;
        delete[]temp.buttfer;
        temp.buttfer=new char(len+1);
        strcpy(temp.buttfer,buttfer);
        int k=0;
        for(int i=0;i<len;i++){
            bool found=false;
            for(int j=0;i<other.len;j++){
                if(buttfer[i]==other.buttfer[j]){
                    found=true;
                    break;
                }
            }
            if(!found){
                temp.buttfer[k++]=buttfer[i];
            }
        }
        return temp;
    }
    Mystring &operator=(const Mystring c){
        if(this==&c){
            return *this;
        }
        delete []buttfer;
        buttfer=new char(c.len+1);
        len=c.len;
        return *this;
    }
    ~Mystring (){
        delete []buttfer;
    }
};
int main()
{
Mystring ms("hello");
cout<<"ms is:"<<ms.getValue()<<endl;
Mystring ms2('A',10);
cout<<"ms2 is:"<<ms2<<endl;
Mystring ms3 = ms + ms2;
int len = ms3.getLen();
cout<<"ms3 len is:"<<len<<endl;
Mystring ms4;
cin>>ms4;
Mystring ms5 = ms-ms4;
cout<<"ms5 is:"<<ms5<<endl;
return 0;
}
