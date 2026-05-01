#include <cmath>
#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int num[n];
        for (int i = 0; i < n; i++) {
            cin >> num[i];
        }
        double total = 0;
        for (int i = 0; i < n; i++) {
            total += num[i];
        }
        double result = round(total / n * 100.0) / 100;
        cout << fixed << setprecision(2) << result << "\n";
    }
}
