#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    while (cin >> a >> b >> c) {
        if (a == 0 && b == 0 && c == 0) {
            return 0;
        }
        bool is_Right = false;
        if (a *a + b *b ==c * c) {
            is_Right = true;
        } else if (a *a + c *c == b * b) {
            is_Right = true;
        } else if (c *c + b *b == a * a) {
            is_Right = true;
        }
        if (is_Right) {
            cout << "right\n";
        } else {
            cout << "wrong\n";
        }
    }
}
