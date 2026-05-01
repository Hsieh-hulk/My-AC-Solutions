#include <cmath>
#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    while (n--) {
        int a, b, c;
        cin >> a >> b >> c;
        if (b * b - 4 * a * c >= 0 &&
            ((int)sqrt(b * b - 4 * a * c)) * ((int)sqrt(b * b - 4 * a * c)) ==
                b * b - 4 * a * c) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    }
}
