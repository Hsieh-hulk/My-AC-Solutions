#include <iostream>
using namespace std;
int main() {
    string c[12] = {"豬", "鼠", "牛", "虎", "兔", "龍",
                    "蛇", "馬", "羊", "猴", "雞", "狗"};
    string d[12] = {"鼠", "豬", "狗", "雞", "猴", "羊",
                    "馬", "蛇", "龍", "兔", "虎", "牛"};
    int y;
    while (cin >> y) {
        if (y > 0) {
            cout << c[y % 12] << "\n";
        } else {
            cout << d[(y * -1) % 12] << "\n";
        }
    }
}
