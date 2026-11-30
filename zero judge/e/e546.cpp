#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, r;
    while (cin >> n >> r) {
        if (n == r) {
            int n;
            for (int i = 0; i < r; i++) {
                cin >> n;
            }
            cout << '*';
            cout << '\n';
            continue;
        }

        vector<bool> id(n, false);

        int num;
        while (r--) {
            cin >> num;
            id[num - 1] = true;
        }

        for (int i = 0; i < n; i++) {
            if (!id[i]) {
                cout << i + 1 << ' ';
            }
        }

        cout << '\n';
    }
}