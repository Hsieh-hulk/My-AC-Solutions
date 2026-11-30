#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<int> side(3);
    cin >> side[0] >> side[1] >> side[2];

    sort(side.begin(), side.end());

    int a = side[0], b = side[1], c = side[2];

    cout << a << ' ' << b << ' ' << c << '\n';

    if ((a + b) <= c) {
        cout << "No";
    } else if (((a * a) + (b * b)) < (c * c)) {
        cout << "Obtuse";
    } else if (((a * a) + (b * b)) == (c * c)) {
        cout << "Right";
    } else if (((a * a) + (b * b)) > (c * c)) {
        cout << "Acute";
    }

    return 0;
}