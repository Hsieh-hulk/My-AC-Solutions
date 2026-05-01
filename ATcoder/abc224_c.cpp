#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;

    vector<long long> x(n), y(n);

    for (int i = 0; i < n; i++) {
        cin >> x[i] >> y[i];
    }

    int count = 0;

    for (int i = 0; i < n - 2; i++) {
        for (int j = i + 1; j < n - 1; j++) {
            for (int k = j + 1; k < n; k++) {
                long long dx1 = x[j] - x[i];
                long long dy1 = y[j] - y[i];
                long long dx2 = x[k] - x[i];
                long long dy2 = y[k] - y[i];

                // 如果交叉相乘不相等，代表不共線，可以組成三角形
                if (dy1 * dx2 != dy2 * dx1) {
                    count++;
                }
            }
        }
    }

    cout << count;

    return 0;
}