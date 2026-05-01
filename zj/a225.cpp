#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// 自訂排序規則
bool cmp(int a, int b) {
    if (a % 10 != b % 10)
        return (a % 10) < (b % 10); // 個位數小的排前面
    else
        return a > b; // 個位數相同時，數字大的排前面
}

int main() {
    int n;
    while (cin >> n) {
        vector<int> num(n);
        for (int i = 0; i < n; i++) {
            cin >> num[i];
        }
        sort(num.begin(), num.end(), cmp);
        for (int i = 0; i < n; i++) {
            cout << num[i] << " ";
        }
        cout << "\n";
    }
}
