#include<iostream>
#include<string>
#include<cctype>
using namespace std;
class juzhen{
    private:
    int row;
    int col;
    int **j;
    public:
    juzhen(int a,int b){
        row=a;
        col=b;
        j=new int*[row];
        for(int i=0;i<row;i++){
            j[i]=new int [col];
        }
    }
    juzhen ( juzhen &other){
        row=other.row;
        col=other.col;
        j=new int*[row];
        for(int i=0;i<row;i++){
            j[i]=new int [col];
        }
        for(int i=0;i<row;i++){
            for(int k=0;k<col;k++){
                j[i][k]=other.getmumber(i,k);
            }
        }
    }
    ~juzhen(){
        for(int i=0;i<row;i++){
                delete []j[i];
            }       
        delete []j;
    }
    void set(int i,int k,int x){
        j[i][k]=x;
    }
    
    int getRow(){
        return row;
    }
    int getCol(){
        return col;
    }
    int getmumber(int i,int k){
        return j[i][k];
    }
};
int main(){
    juzhen j1(3,4);
    j1.set(0,0,1);
    j1.set(0,1,2);
    j1.set(0,2,3);
    j1.set(0,3,4);
    j1.set(1,0,5);
    j1.set(1,1,6);
    j1.set(1,2,7);
    j1.set(1,3,8);
    j1.set(2,0,9);
    j1.set(2,1,10);
    j1.set(2,2,11);
    j1.set(2,3,12);
    juzhen j2(j1);
    for(int i=0;i<j2.getRow();i++){
        for(int k=0;k<j2.getCol();k++){
            cout<<j2.getmumber(i,k)<<" ";
        }
        cout<<endl;
    }
    return 0;
}