#include <cmath>
#include <iostream>
using namespace std;
int main() {
    int a, b;
    while (cin >> a >> b) {
        if (a == -1 && b == -1) {
            break;
        }
        int diff = abs(a - b);                // 順時針距離
        int shortest = min(diff, 100 - diff); // 取最短那一邊
        cout << shortest << "\n";
    }
}
