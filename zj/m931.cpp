#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<vector<int>> num(n, vector<int>(3));
    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        num[i][0] = a;
        num[i][1] = b;
        num[i][2] = a * a + b * b;
    }
    sort(num.begin(), num.end(),
         [](const vector<int> &x, const vector<int> &y) {
             return x[2] < y[2]; // 升序
         });
    cout << num[n - 2][0] << " " << num[n - 2][1] << "\n";
}
