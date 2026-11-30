#include <iostream>
using namespace std;

int main() {
    int n, k;
    while (cin >> n >> k) {
        int total = n; // 抽掉的香煙總數
        int butt = n;  // 現在擁有的煙屁股數

        while (butt >= k) {
            int newCig = butt / k;    // 換到的新香煙數
            total += newCig;          // 加到總數
            butt = newCig + butt % k; // 換完後剩下的煙屁股
        }

        cout << total << "\n";
    }
}
