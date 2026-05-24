 #include<iostream>
#include<string>
#include<iomanip>
using namespace std;
class date{
    int year;
    int month;
    int day;
    public:
    date (int y=2000,int m=1,int d=1){
        year=y;
        month=m;
        day=d;
    }

    void setDate(int y, int m, int d) {
        year = y;
        month = m;
        day = d;
    }

    void print(){
        cout<<setw(2)<<setfill('0')<<day<<"/"<<
        setw(2)<<setfill('0')<<month<<"/"<<year;
    }

    bool isleapyear(int y){
        return (year%4==0&&year%100!=0||year%400==0);
    }

    int getDaysInMonth(int y, int m) {
        int days[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
        if (m == 2 && isleapyear(y)) return 29;
        return days[m];
    }
    void addDays(int n) {
        while (n--) {
            day++;
            if (day > getDaysInMonth(year, month)) {
                day = 1;
                month++;
                if (month > 12) {
                    month = 1;
                    year++;
                }
            }
        }
    }
    int toDays() {
        int total = 0;

        for (int y = 1; y < year; y++) {
            total += isleapyear(y) ? 366 : 365;
        }

        for (int m = 1; m < month; m++) {
            total += getDaysInMonth(year, m);
        }

        total += day;

        return total;
    }
    int diff(date other) {
        return abs(this->toDays() - other.toDays());
    }

};
int main(){
    date d1,d2;
    while(true){
        int choice;
        cout<<"\n=====日期系统=====\n";
        cout<<"1.设置日期\n";
        cout<<"2.输出当前日期\n";
        cout<<"3.日期加天数\n";
        cout<<"4.计算两个日期差\n";
        cout<<"0.退出\n";
        cin>>choice;
        if(choice==0)break;

        if(choice==1){
            int a,b,c;
            cout << "输入 年 月 日：";
            cin>>a>>b>>c;
            d1.setDate(a,b,c);
        }

        else if(choice==2){
            int n;
            cout << "当前日期：";
            d1.print();
        }
        else if(choice==3){
            int n;
            cout << "输入要增加的天数：";
            cin >> n;
            d1.addDays(n);
            cout << "计算后日期：";
            d1.print();
        }
        else if(choice==4){
            int y, m, d;
            cout << "输入另一个日期（年 月 日）：";
            cin >> y >> m >> d;
            d2.setDate(y, m, d);
            cout << "相差天数：" << d1.diff(d2) <<endl;
        }

        else{
            cout<<"输入错误，请重新选择"<<endl;
        }
    }
    return 0;
}