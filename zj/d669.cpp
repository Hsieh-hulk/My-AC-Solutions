#include <iostream>
using namespace std;
int main() {
    int h1, m1, h2, m2;
    while (cin >> h1 >> m1 >> h2 >> m2) {
        if (h1 == 0 && m1 == 0 && h2 == 0 && m2 == 0) {
            return 0;
        }
        int t1 = h1 * 60 + m1;
        int t2 = h2 * 60 + m2;

        cout << ((t2 - t1 + 24 * 60) % (24 * 60)) << "\n";
    }
}
