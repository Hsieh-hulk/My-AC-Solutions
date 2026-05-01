#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    vector<int> sideLength(3);
    for (int i = 0; i < 3; i++) {
        cin >> sideLength[i];
    }
    sort(sideLength.begin(), sideLength.end());
    int a = pow(sideLength[0], 2);
    int b = pow(sideLength[1], 2);
    int c = pow(sideLength[2], 2);
    if (a + b > c) {
        cout << "acute triangle";
    } else if (a + b == c) {
        cout << "right triangle";
    } else {
        cout << "obtuse triangle";
    }
}
