#include<iostream>
#include<cstdlib>
using namespace std;
// Intz z1(10);
    // z1.push(10);
    // z1.push(12);
    // z1.push(14);
    // cout<<"The top of the z is  "<<z1.gettop()<<endl;
    // z1.pop();
    // cout<<"The top of the z is  "<<z1.gettop()<<endl;
    // return 0;
class Intz{
    private:
    int * zhan;
    int top;
    int maxm;
    public:
    Intz(int max){
        maxm=max;
        zhan = new int [max];
        top=0;
    }
    void push(int x){
        if(isFull()){
            exit(1);
        }
        zhan[top++]=x;
    }
    void pop(){
        if(isEmpty()){
            exit(1);
        }
        top--;
    }
    int gettop(){
        return zhan[top-1];
    }
    bool isFull(){
        return top==maxm;
    }
    bool isEmpty(){
        return top==0;
    }
};
int main(){
    // cout<<"请输入栈的最大整数个数："<<endl;
    // int n;
    // cin>>n;
    // Intz z(n);
    // cout<<"请输入您要做的操作："<<endl;
    // cout<<"1.元素入栈"<<endl<<"2.元素出栈";
    Intz z1(10);
    z1.push(10);
    z1.push(12);
    z1.push(14);
    cout<<"The top of the z is  "<<z1.gettop()<<endl;
    z1.pop();
    cout<<"The top of the z is  "<<z1.gettop()<<endl;
    return 0;

}