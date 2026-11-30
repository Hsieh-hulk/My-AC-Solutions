#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, n;
    cin >> x >> n;

    vector<int> food(n);
    for (int i = 0; i < n; i++) {
        cin >> food[i];
    }

    sort(food.begin(), food.end());

    for (int i = n - 1; i >= 0; i--) {
        if (x > food[i]) {
            int ans = max(i + 1, n - 1 - i);
            cout << ans << ' ';
            if (ans == i + 1) {
                cout << food[0];
            } else {
                cout << food[n - 1];
            }
            return 0;
        }
    }

    cout << n << ' ' << food[n - 1];

    return 0;
}
