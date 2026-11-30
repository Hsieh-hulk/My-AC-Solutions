#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;

    while (cin >> n) {
        string s;
        int count = 1;
        unordered_map<string, int> m;
        for (int i = 1; i <= n; i++) {
            cin >> s;

            auto it = m.find(s);
            if (it == m.end()) {
                cout << "New! " << count;
                m.insert({ s, count++ });
            } else {
                cout << "Old! " << it->second;
            }
            cout << '\n';
        }
    }
    return 0;
}