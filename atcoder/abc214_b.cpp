#include <iostream>
using namespace std;
int main() {
    int s, t;
    cin >> s >> t;

    int totalAnswer = 0;

    // 由於 a + b + c <= s，所以 b 不需要跑到 s，只要跑到 s - a 即可
    // 同理，c 只要跑到 s - a - b 即可
    for (int a = 0; a <= s; a++) {
        for (int b = 0; b <= s - a; b++) {
            for (int c = 0; c <= s - a - b; c++) {
                // 此時 a + b + c 一定 <= s，所以只需要檢查乘積
                if (a * b * c <= t) {
                    totalAnswer++;
                }
            }
        }
    }

    cout << totalAnswer;

    return 0;
}