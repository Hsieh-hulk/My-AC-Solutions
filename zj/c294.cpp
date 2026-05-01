#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int a, b, c;
    cin >> a >> b >> c;
    vector<int> arr = {a, b, c};
    sort(arr.begin(), arr.end());
    a = arr[0];
    b = arr[1];
    c = arr[2];
    for (int i = 0; i < 3; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
    if (a + b <= c) {
        cout << "No";
    } else if (a * a + b * b < c * c) {
        cout << "Obtuse";
    } else if (a * a + b * b == c * c) {
        cout << "Right";
    } else if (a * a + b * b > c * c) {
        cout << "Acute";
    }
}
