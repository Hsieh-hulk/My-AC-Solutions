#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    int R, A;
    cin >> R >> A;
    if (R == A) {
        int x = min(3, A - 3);
        int y = max(3, A - 3);
        cout << x << "+" << y << "=" << R;
    } else {
        int x = min(A, R - A); // 較小的數放前面
        int y = max(A, R - A); // 較大的數放後面
        cout << x << "+" << y << "=" << R;
    }
}
