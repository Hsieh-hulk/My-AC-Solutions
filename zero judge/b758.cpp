#include <iomanip>
#include <iostream>

using namespace std;

int main() {
    int x, y;
    cin >> x >> y;

    int total = x * 60 + y; // 變成總分鐘
    total += 2 * 60 + 30;   // 加 2 小時 30 分

    int newX = (total / 60) % 24; // 取出小時並循環 24
    int newY = total % 60;        // 取出分鐘並循環 60

    cout << setw(2) << setfill('0') << newX << ":" << setw(2) << setfill('0')
         << newY;
}
