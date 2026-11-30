#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        string s = "";

        for (int i = 1; i <= n; i++) {
            s += to_string(i);
        }

        int count[10] = { 0 };

        for (int i = 0; i < s.size(); i++) {
            count[s[i] - 48]++;
        }

        for (int i = 0; i < 10; i++) {
            cout << count[i] << ' ';
        }
        cout << '\n';
    }
    return 0;
}