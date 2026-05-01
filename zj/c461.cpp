#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    if (a > 1) {
        a = 1;
    }
    if (b > 1) {
        b = 1;
    }
    bool find = false;

    if ((a && b) == c) {
        cout << "AND\n";
        find = true;
    }
    if ((a || b) == c) {
        cout << "OR\n";
        find = true;
    }
    if ((a != b) == c) {
        cout << "XOR\n";
        find = true;
    }
    if (!find) {
        cout << "IMPOSSIBLE\n";
    }
}
