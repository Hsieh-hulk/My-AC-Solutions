#include <cmath>
#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    double num;
    while (cin >> num) {
        cout << fixed << setprecision(4) << '|' << num << "|=" << abs(num)
             << "\n";
    }
}
