#include <iostream>
using namespace std;
int main() {
    int a, b;
    while (cin >> a >> b) {
        if (a <= 0) {
            cout << "能\n";
            continue;
        }
        if (b >= a) {
            cout << "能\n";
        } else {
            cout << "不能\n";
        }
    }
}
