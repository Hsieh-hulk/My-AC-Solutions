#include <bits/stdc++.h>
using namespace std;
int main() {
    int k;
    cin >> k;

    int error = 0, topScore = -1, topTime;

    int t, s;
    for (int i = 0; i < k; i++) {
        cin >> t >> s;

        if (s == -1) {
            error++;
        } else if (s > topScore) {
            topScore = s;
            topTime = t;
        }
    }

    int ans = topScore - k - (error * 2);
    ans = ans >= 0 ? topScore - k - (error * 2) : 0;
    cout << ans << ' ' << topTime;

    return 0;
}