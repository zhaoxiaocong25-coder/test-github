#include<iostream>
#include<string>
#include<cctype>
#include<vector>
using namespace std;
class Datetime;
class Time{
    int hour;
    int minute;
    int second;
    public:
    Time (int a,int b,int c){
        hour=a,minute=b,second=c;
    }
    Time( Datetime &c);
    Time &operator=(const Time &c){
        hour=c.hour;
        minute=c.minute;
        second=c.second;
        return *this;
    }
    int gethour(){
        return hour;
    }
    int getminute(){
        return minute;
    }
    int getsecond(){
        return second;
    }
     bool operator<(Time &c){
        if(hour<c.gethour()){
            return true;
        }
        else if(hour==c.gethour()&&minute<c.getminute()){
            return true;
        }
        else if(minute==c.getminute()&&second<c.getsecond()){
            return true;
        }
        else{
            return false;
        }
    }
    friend ostream& operator<<(ostream &out,Time &c){
        out<<c.hour<<"时"<<c.minute<<"分"<<c.second<<"秒";
        return out;
   }
};
class Date{
    int year;
    int month;
    int day;
    public:
    Date(int a,int b,int c){
        year=a;
        month=b;
        day=c;
    }
    Date (Datetime &c);
    Date &operator=(const Date &c){
       year=c.year;
        month=c.month;
        day=c.day;
        return *this;
    }
    int getyear(){
        return year;
    }
    int getmonth(){
        return month;
    }
    int getday(){
        return day;
    }
     bool operator<(Date &c){
        if(year<c.getyear()){
            return true;
        }
        else if(year==c.year&&month<c.month){
            return true;
        }
        else if(month==c.getmonth()&&day<c.getday()){
            return true;
        }
        else{
            return false;
        }
    }
    bool operator==(Date &c)const{
        if(year==c.year&&month==c.month&&day==c.day){
            return true;
        }return false;
    }
    friend ostream& operator<<(ostream &out,Date &c){
        out<<c.year<<"年"<<c.month<<"月"<<c.day<<"日";
        return out;
   }
};
class Datetime{
    Date d;
    Time t;
    public:
    Datetime(int a,int b,int c,int d,int e,int f):d(a,b,c),t(d,e,f){
    }
    Date getdate(){
        return d;
    }
    Time gettime(){
        return t;
    }
   bool operator<(Datetime &c){
    if(d<c.d){
        return true;
    }
    else if(d==c.d&&t<c.t){
        return true;
    }
    else{
        return false;
    }

   }
   friend ostream& operator<<(ostream &out,Datetime &c){
        out<<c.d<<c.t<<endl;
        return out;
   }
};
Time::Time( Datetime &c){
        hour=(c.gettime()).gethour();
        minute=(c.gettime()).getminute();
        second=(c.gettime()).getsecond();
    }

Date::Date (Datetime &c){
        year=(c.getdate()).getyear();
        month=(c.getdate()).getmonth();
        day=(c.getdate()).getday();
    }

int main(){
    Datetime dt1(2020,11,31,12,50,34);
    Datetime dt2(2020,11,31,12,50,12);
    if (dt1<dt2)
   cout<<"第一个日期时间小"<<endl;
else
   cout<<"第一个日期时间不比第二个小"<<endl;
   Date d=Date(dt1);
   Time t=Time(dt1);
   cout<<dt1<<endl;
   cout<<d<<" ,"<<t<<endl;
return 0;
}