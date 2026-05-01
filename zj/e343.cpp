#include <iostream>
#include <iomanip>

using namespace std;
int main() {
    int w;
    double h;
    cin >> w >> h;
    double BMI = w / (h * h);
    cout << fixed << setprecision(1) << BMI;
}
