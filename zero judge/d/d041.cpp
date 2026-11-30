#include <bits/stdc++.h>
using namespace std;
void fun(string s, int &d, int &m, int &y) {
    string temp = "";
    int times = 0;
    // today
    for (int i = 0; i < 10; i++) {
        if (s[i] == '/') {
            times++;
            if (times == 1) {
                d = stoi(temp);
            } else if (times == 2) {
                m = stoi(temp);
            }
            temp = "";
            continue;
        }
        temp += s[i];
    }
    y = stoi(temp);
}

bool isLeapYear(int y) {
    if (y % 4 == 0 && y % 100 != 0 || y % 400 == 0) {
        return true;
    }
    if (y % 100 == 0 && y % 400 != 0) {
        return false;
    }
}

int main() {
    map<int, int> month_day = {
        { 1, 31 },
        { 2, 28 },
        { 3, 31 },
        { 4, 30 },
        { 5, 31 },
        { 6, 30 },
        { 7, 31 },
        { 8, 31 },
        { 9, 30 },
        { 10, 31 },
        { 11, 30 },
        { 12, 31 },
    };

    int t;
    cin >> t;

    for (int i = 1; i <= t; i++) {
        string nullStr;
        cin >> nullStr;

        string today, birth;
        cin >> today >> birth;

        int td, tm, ty; // today 今天的日期;
        fun(today, td, tm, ty);
        cout << '\n';

        int bd, bm, by; // birth 出生的日期;
        fun(birth, bd, bm, by);

        // 計算從0000/01/01 到今天/出生 各有幾天
        int totalDt = 0, totalDb = 0;
        // total Day today  total Day birth

        // today
        // 0~ty-1有幾天
        for (int i = 0; i < ty; i++) {
            totalDt += 365;
            if (isLeapYear(i)) {
                ++totalDt;
            }
        }
        // ty/1月~tm-1有幾天
        for (int i = 1; i < tm; i++) {
            if (i == 2 && isLeapYear(ty)) {
                ++totalDt;
            }
            totalDt += month_day[i];
        }
        totalDt += td;

        // birth
        // 0~by-1有幾天
        for (int i = 0; i < by; i++) {
            totalDb += 365;
            if (isLeapYear(i)) {
                ++totalDb;
            }
        }
        // ty/1月~tm-1有幾天
        for (int i = 1; i < bm; i++) {
            if (i == 2 && isLeapYear(by)) {
                ++totalDb;
            }
            totalDb += month_day[i];
        }
        totalDb += bd;

        cout << 1111;
        // output
        cout << "Case #" << i << ":";
        if (totalDt - totalDb < 0) { // 出生比今天還多天
            cout << "Invalid birth date";
        } else if (ty == by) { // 天數正常但今天跟出生在同一年
            cout << "0";
        } else {
            if ((totalDt - totalDb) / 365 < 130) {
                cout << (totalDt - totalDb) / 365;
            } else {
                cout << "Check birth date";
            }
        }
    }
    return 0;
}