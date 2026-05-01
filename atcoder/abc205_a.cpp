#include <iomanip>
#include <iostream>

using namespace std;
int main() {
    double a, b;
    cin >> a >> b;
    double c = (b / 100) * a;

    cout << fixed << setprecision(10) << c;

    return 0;
}