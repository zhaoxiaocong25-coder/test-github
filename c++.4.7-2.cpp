#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
class fenshu{
      int a;
      int b;
      public:
      void set(int x,int y){
        if(x<0&&y<0||x>0&&y<0){
            x=-x;
            y=-y;
        }
        a=x;
        if(y!=0){
            b=y;
        }
      }
      void print();
      double getvalue();
      fenshu invent();
      void simplify();
      int gcd(){
        int a1=abs(a),b1=abs(b);
        if(a1<b1){
            int t=a1;
            a1=b1;
            b1=t;
        }
        while(b1!=0){
            int t=a1;
            a1=b1;
            b1=t%b1;
        }
        return a1;

      }
            
};
void fenshu::print(){
        cout<<a<<"/"<<b<<endl;
      }
double fenshu::getvalue(){
    return 1.0*a/b;
}
fenshu fenshu::invent(){
            fenshu t;
            t.set(b,a);
            return t;
      }
void fenshu::simplify(){
    a=a/gcd();
    b=b/gcd();
}

