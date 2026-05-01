#include <iostream>
using namespace std;

int main() {
    int m, d;
    char slash;
    while (cin >> m >> slash >> d) {
        int num = m * 100 + d;
        if (num >= 121 && num <= 219) {
            cout << "水瓶座\n";
            continue;
        }
        if (num >= 220 && num <= 320) {
            cout << "雙魚座\n";
            continue;
        }
        if (num >= 321 && num <= 420) {
            cout << "牡羊座\n";
            continue;
        }
        if (num >= 421 && num <= 521) {
            cout << "金牛座\n";
            continue;
        }
        if (num >= 522 && num <= 621) {
            cout << "雙子座\n";
            continue;
        }
        if (num >= 622 && num <= 722) {
            cout << "巨蟹座\n";
            continue;
        }
        if (num >= 723 && num <= 821) {
            cout << "獅子座\n";
            continue;
        }
        if (num >= 822 && num <= 923) {
            cout << "處女座\n";
            continue;
        }
        if (num >= 924 && num <= 1023) {
            cout << "天秤座\n";
            continue;
        }
        if (num >= 1024 && num <= 1122) {
            cout << "天蠍座\n";
            continue;
        }
        if (num >= 1123 && num <= 1222) {
            cout << "射手座\n";
            continue;
        }
        if (num >= 1223 || num <= 120) {
            cout << "摩羯座\n";
            continue;
        }
    }
}
