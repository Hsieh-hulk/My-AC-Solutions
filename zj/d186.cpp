#include <cmath>
#include <iostream>
using namespace std;
int main() {
    int a, b;
    while (cin >> a >> b) {
        if (a == 0 && b == 0) {
            return 0;
        }
        int times = 0;
        int low = ceil(sqrt(a));   // 從平方根最小整數開始
        int high = floor(sqrt(b)); // 到平方根最大整數結束
        int count = max(0, high - low + 1);
        cout << count << "\n";
    }
}
