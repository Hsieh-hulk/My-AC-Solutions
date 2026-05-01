#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    int f;
    cin >> f;
    double c = (f - 32) * (5.0 / 9);
    cout << fixed << setprecision(3) << c;
}
