#include <iostream>
using namespace std;
int main() {
    int k;
    cin >> k;

    int x1, y1;
    cin >> x1 >> y1;

    int x2, y2;
    cin >> x2 >> y2;

    int p = 0;

    while (k > 0) {
        p += k;
        if (p % x1 == 0 && p % x2 == 0) {
            k -= (y1 + y2);
        } else if (p % x1 == 0) {
            k -= y1;
        } else if (p % x2 == 0) {
            k -= y2;
        }
        if (k <= 0) {
            cout << p;
            return 0;
        }
    }
}
