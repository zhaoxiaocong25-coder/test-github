#include<iostream>
#include<string>
#include<vector>
#include<cctype>
#include<cmath>
using namespace std;
class student{
    static int amount;
    string name;
    public:
        student () {
            amount++;
        }
        student (string a)  {

        }
        ~student() {
            amount--;
        }
        void prinf() const{
            cout<< name<<endl;
        }
        static void set(int n) {
            amount=n;
        }
        static int get (){
            return amount;
        }
};
 int student::amount=10;
 class MAtrix{
    int row,col;
    int buffer[3][4];
    public:
    int * operator[](int row){
        return buffer[row];
    }
 }