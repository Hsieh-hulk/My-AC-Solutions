#include <iostream>
using namespace std;
int main() {
    string sky[10] = {"甲", "乙", "丙", "丁", "戊",
                      "己", "庚", "辛", "壬", "癸"};
    string grond[12] = {"子", "丑", "寅", "卯", "辰", "巳",
                        "午", "未", "申", "酉", "戌", "亥"};

    int year;
    while (cin >> year) {
        year -= 1984;
        year = (year % 60 + 60) % 60;
        cout << sky[year % 10];
        cout << grond[year % 12];
        cout << '\n';
    }
}
