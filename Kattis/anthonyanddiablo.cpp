#include <cmath>
#include <iostream>
using namespace std;
int main() {
    int n, t = 1;
    while (cin >> n) {
        double ans = log10(3 * n * (3 / pow(2, n))) + 1;
        cout << "Caseclang-format --version " << t << ": " << ans << '\n';
        t++;
    }
}