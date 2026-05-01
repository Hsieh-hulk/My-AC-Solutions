#include <algorithm>
#include <iostream>
#include <string>

using namespace std;

int main() {
    long long n; // 使用 long long 處理 10^10
    cin >> n;

    // 初始化為一個較大的值，因為我們要找的是最小值
    int minF = 11;

    // 只需枚舉到 sqrt(n)
    for (long long i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            long long a = i;
            long long b = n / i;

            // 計算 A 和 B 的位數
            string str1 = to_string(a);
            string str2 = to_string(b);
            int currentF = max((int)str1.size(), (int)str2.size());

            // 更新最小值
            minF = min(minF, currentF);
        }
    }

    cout << minF << endl;
    return 0;
}