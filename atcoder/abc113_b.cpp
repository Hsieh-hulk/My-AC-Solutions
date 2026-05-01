#include <climits>
#include <cmath>
#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;

    int t, a;
    cin >> t >> a;

    long long minAbs = LONG_LONG_MAX;
    int place = 0;

    for (int i = 1; i <= n; i++) {
        int h;
        cin >> h;

        // 另一種純整數判斷方式:全部x1000 *避免小數精確度問題*
        long long diff = llabs(1000LL * t - 6LL * h - 1000LL * a);

        if (diff < minAbs) {
            minAbs = diff;
            place = i;
        }
    }

    cout << place;

    return 0;
}