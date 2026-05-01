#include <cmath>
#include <iomanip>
#include <iostream>

using namespace std;
int main() {
    int n;
    cin >> n;
    cout << fixed << setprecision(2);
    while (n--) {
        double m, p;
        cin >> m >> p;
        double profit = ((p - m) / m);
        if (profit >= 0) {
            profit += 0.0000001;
        } else {
            profit -= 0.0000001;
        }
        profit *= 100;
        if (profit >= 10 || profit <= -7) {
            cout << profit << "% dispose\n";
        } else {
            cout << profit << "% keep\n";
        }
    }
}
