
#include <iostream>
#include <cmath>
using namespace std;

class Date {
private:
    int year;
    int month;
    int day;

public:
    // 构造函数
    Date(int y = 2000, int m = 1, int d = 1) {
        year = y;
        month = m;
        day = d;
    }

    // 设置日期
    void setDate(int y, int m, int d) {
        year = y;
        month = m;
        day = d;
    }

    // 输出日期（年/月/日）
    void printDate() {
        cout << year << "/" << month << "/" << day << endl;
    }

    // 判断闰年
    bool isLeapYear(int y) {
        return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
    }

    // 获取某月天数
    int getDaysInMonth(int y, int m) {
        int days[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
        if (m == 2 && isLeapYear(y)) return 29;
        return days[m];
    }

    // 日期加n天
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

    // 转换为总天数
    int toDays() {
        int total = 0;

        for (int y = 1; y < year; y++) {
            total += isLeapYear(y) ? 366 : 365;
        }

        for (int m = 1; m < month; m++) {
            total += getDaysInMonth(year, m);
        }

        total += day;

        return total;
    }

    // 计算两个日期差
    int diff(Date other) {
        return abs(this->toDays() - other.toDays());
    }
};

int main() {
    Date d1, d2;
    int choice;

    while (true) {
        cout << "\n====== 日期系统 ======\n";
        cout << "1. 设置日期\n";
        cout << "2. 输出当前日期\n";
        cout << "3. 日期加天数\n";
        cout << "4. 计算两个日期差\n";
        cout << "0. 退出\n";
        cout << "请选择：";
        cin >> choice;

        if (choice == 0) break;

        if (choice == 1) {
            int y, m, d;
            cout << "输入 年 月 日：";
            cin >> y >> m >> d;
            d1.setDate(y, m, d);
        }
        else if (choice == 2) {
            cout << "当前日期：";
            d1.printDate();
        }
        else if (choice == 3) {
            int n;
            cout << "输入要增加的天数：";
            cin >> n;
            d1.addDays(n);
            cout << "计算后日期：";
            d1.printDate();
        }
        else if (choice == 4) {
            int y, m, d;
            cout << "输入另一个日期（年 月 日）：";
            cin >> y >> m >> d;
            d2.setDate(y, m, d);
            cout << "相差天数：" << d1.diff(d2) << endl;
        }
        else {
            cout << "输入错误，请重新选择！\n";
        }
    }

    return 0;
}
