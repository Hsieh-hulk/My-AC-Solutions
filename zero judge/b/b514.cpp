#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;

    while (n--) {
        int a, b, c, d, e, f;
        cin >> a >> b >> c >> d >> e >> f;

        int x, y;

        if (a == 0 || b == 0) {
            if (a == 0) {
                y = c / b;
            } else {
                x = c / a;
            }
        }

        if (d == 0 || e == 0) {
            if (d == 0) {
                y = f / e;
            } else {
                x = f / d;
            }
        }

        if (a == 0 || b == 0 || d == 0 || e == 0) {
            cout << x << ' ' << y << '\n';
        } else {
            int temp = a;

            a *= d;
            b *= d;
            c *= d;

            d *= temp;
            e *= temp;
            f *= temp;

            y = (c - f) / (b - e);
            x = (c - (b * y)) / a;

            cout << x << ' ' << y << '\n';
        }
    }

    return 0;
}
