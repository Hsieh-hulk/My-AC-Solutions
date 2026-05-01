#include <iostream>
using namespace std;
int main() {
    int mad[7];
    for (int i = 0; i < 7; i++) {
        int a, b;
        cin >> a >> b;
        mad[i] = a + b;
    }
    int maxVal = mad[0]; // 目前最大值
    int maxIndex = 0;    // 最大值第一次出現的位置（索引）

    for (int i = 1; i < 7; i++) {
        if (mad[i] > maxVal) {
            maxVal = mad[i];
            maxIndex = i;
        }
        // 如果相等就不更新，保證取得第一次出現的位置
    }
    if (maxIndex) {
        cout << maxIndex + 1; // 輸出天數（索引 +1）
    } else
        cout << maxIndex;
}
