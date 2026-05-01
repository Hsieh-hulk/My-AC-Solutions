#include <cmath>
#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    double V, R;
    while (cin >> V >> R) {
        double I = round((V / R) * 10000000) / 10000;
        cout << fixed << setprecision(4) << I << "\n";
    }
}
