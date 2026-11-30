#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> num(n);
    for (int i = 0; i < n; i++) {
        cin >> num[i];
    }
    sort(num.begin(), num.end());
    if (n % 2 != 0) {
        cout << num[n / 2];
    } else {
        cout << (num[n / 2 - 1] + num[n / 2]) / 2;
    }
}
