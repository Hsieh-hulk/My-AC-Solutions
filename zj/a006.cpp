#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int a, b, c;
    cin >> a >> b >> c;
    if(pow(b,2) - (4*a*c)>0) {
        int x1, x2;
        x1 = (-b + sqrt(pow(b,2) - (4*a*c))) / (2*a);
        x2 = (-b - sqrt(pow(b,2) - (4*a*c))) / (2*a);
        if(x2 > x1) {
            cout << "Two different roots x1=" << x2 << " , x2=" << x1;
        } else {
            cout << "Two different roots x1=" << x1 << " , x2=" << x2;
        }
    } else if (pow(b,2) - (4*a*c) == 0) {
        int x = (-b) / (2*a);
        cout << "Two same roots x=" << x;
    } else if (pow(b,2) - (4*a*c) < 0) {
        cout << "No real root";
    }
}
