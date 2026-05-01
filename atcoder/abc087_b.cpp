#include <iostream>
using namespace std;

int main() {
    int a, b, c, x;
    cin >> a >> b >> c >> x;

    int totalAnswer = 0;

    // a硬幣 (500元): 最多只能選 a 枚，所以是 i <= a
    for (int i = 0; i <= a; i++) {
        // b硬幣 (100元): 最多只能選 b 枚，所以是 j <= b
        for (int j = 0; j <= b; j++) {
            // c硬幣 (50元): 最多只能選 c 枚，所以是 k <= c
            for (int k = 0; k <= c; k++) {

                int total = 500 * i + 100 * j + 50 * k;

                if (total == x) {
                    totalAnswer++;
                }
            }
        }
    }

    cout << totalAnswer << endl;

    return 0;
}