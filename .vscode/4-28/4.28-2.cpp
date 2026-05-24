#include<iostream>
#include<string>
#include<vector>
using namespace std;
class student{
    string xuehao;
    string present_subject;
    public:
    student (string n){
        xuehao=n;
    }
    

};
class subject{
    string name;
    int maxm;
    int present;
    public:
    subject(string a,int maxm){
        this->maxm=maxm;
        present=maxm;
        name=a;
    }
    void xuanke(){
        present++;
    }
    void tuike(){
        present--;
    }
    bool is_full(){
        return present>=maxm;
    }
    string getname(){
        return name;
    }
};
class system{
    vector<subject> all;
    vector <student> s;
    static int subject_sum;
    static int number_sum;
    public:
    system (subject & a){
        subject t=a;
        all.push_back(t);
        subject_sum++;
    }
    void Xuanke (string Xuehao,string Subject){
        
    }


};

int system::subject_sum=0;
int system::number_sum=0;
int main(){

}
