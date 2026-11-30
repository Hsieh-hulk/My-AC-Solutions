#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, n;
    cin >> m >> n;

    vector<string> ops(m);
    for (int i = 0; i < m; i++) {
        cin >> ops[i];
    }

    string t;
    cin >> t;

    for (int i = m - 1; i >= 0; i--) {
        deque<char> s;
        int cnt = 0;
        for (int j = n - 1; j >= 0; j--) {
            if (ops[i][j] == '0')
                s.push_front(t[j]);
            else {
                s.push_back(t[j]);
                cnt++;
            }
        }

        if (cnt % 2) {
            for (int j = 0; j < n / 2; j++) {
                swap(s[j], s[j + (n + 1) / 2]);
            }
        }

        t.assign(s.begin(), s.end());
    }

    cout << t;

    return 0;
}