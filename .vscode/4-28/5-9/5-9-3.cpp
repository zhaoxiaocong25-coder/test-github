#include<iostream>
#include <stdexcept>
using namespace std;
class MyArray{
    int size;
    int *a;
    public:
    MyArray(){
        size=1;
        a=new int [1];
        a[0]=0;
    }
    MyArray(int a,int b){
        size=a;
    }
    
    int& operator[](int c) {
    if (c < 0 || c >= size) {
        throw std::out_of_range("索引越界");
    }
    return a[c];
}

    friend istream&operator>>(istream &in, MyArray &c){
        int n;
        in >> n;                     
        c.size = n;
        delete[] c.a;
        c.a = new int[n];
        for (int i = 0; i < n; ++i) in >> c.a[i];
        return in;
    }
    friend ostream& operator<<(ostream &out,const MyArray &a){
        for(int i=0;i<a.size;i++){
            if(i==0){
                out<<a.a[i];
            }
            else{
                out<<" "<<a.a[i];
            }
        }
        return out;
    }
    bool operator==(const MyArray &c){
        if(size==c.size){
            bool t=true;
            for(int i=0;i<size;i++){
                if(a[i]!=c.a[i]){
                    t=false;
                    break;
                }
            }
            return t;
        }return false;
    }
    bool operator!=(const MyArray &c){
        if(size!=c.size){
            return true;
        }
        else{
           for(int i=0;i<size;i++){
            if(a[i]!=c.a[i]){
                return true;
            }
           }return false;
        }
    }
    
};
int main(int argc, char *argv[]){	
    MyArray arr1;	
    cin>>arr1;	
    cout<<"arr1:" << arr1;	
    MyArray arr2;
    cin>>arr2;
    cout <<"MyArray arr2:"<< arr2;	
    cout << "arr2 == arr1:" << boolalpha << (arr2 == arr1) << endl;	
    cout << "arr2 != arr1:" << boolalpha << (arr2 != arr1) << endl;	
    arr2[9] = 666;	
    cout << "arr2[9] = 666\narr2:" << arr2;	
    cout << "arr2 == arr1:" << boolalpha << (arr2 == arr1)<<endl;	
    cout << "arr2 != arr1:" << boolalpha << (arr2 != arr1) << endl;	
return 0;
}