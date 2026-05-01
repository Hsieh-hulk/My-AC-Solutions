#include <iostream>
using namespace std;
int main() {
    int N;
    cin >> N;

    while (N--) {
        int X, a, b;
        cin >> X >> a >> b;

        int ans = -1;
        for (int i = X / a; i >= 0; i--) {
            int remain = X - a * i;
            if (remain % b == 0) {
                int small = remain / b;
                ans = i + small;
                break;
            }
        }
        cout << ans;
        cout << '\n';
    }
}
