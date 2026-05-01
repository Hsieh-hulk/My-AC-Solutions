#include <iostream>
using namespace std;
int main() {
    int W, H, N;
    cin >> W >> H >> N;

    int top = H, bottom = 0, left = 0, right = W;
    while (N--) {
        int x, y, a;
        cin >> x >> y >> a;
        if (a == 1) {
            left = max(left, x);
        } else if (a == 2) {
            right = min(right, x);
        } else if (a == 3) {
            bottom = max(bottom, y);
        } else if (a == 4) {
            top = min(top, y);
        }
    }
    int s1, s2;
    s1 = max(top - bottom, 0);
    s2 = max(right - left, 0);
    cout << s1 * s2;
}