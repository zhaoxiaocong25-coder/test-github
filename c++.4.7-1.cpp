#include<iostream>
#include<cmath>
#include<vector>
using namespace std;
class point {
    int x;
    int y;
public:
    void set(int a,int b){
        x=a;y=b;
    }
    int distance(point p){
        return (x-p.x)*(x-p.x)+(y-p.y)*(y-p.y);
    }
    int getx(){return x;}
    int gety(){return y;}
};
int main(){
    int n;
    while(cin>>n&&n!=0){
        point p[105];
        for(int i=0;i<n;i++){
            int x;
            int y;
            cin>>x>>y;
            p[i].set(x,y);
        }
        point first=p[0];
        int min=1e9;
        int index=1;
        for(int i=1;i<n;i++){
            int d=first.distance(p[i]);
            if(d<min){
                min=d;
                index=i;
            }
        }
        cout<<"("<<p[index].getx()<<","<<p[index].gety()<<")"<<endl;
    }
}