#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int k, q, r;
    cin >> k >> q >> r;

    vector<char> s(k);
    for (int i = 0; i < k; i++) {
        cin >> s[i];
    }

    vector<char> newS(k);

    vector<vector<char>> R(q, vector<char>(k)); // answer
    for (int i = 0; i < q; i++) {
        int p;
        for (int j = 0; j < k; j++) {
            cin >> p;
            p--;

            newS[p] = s[j];

            R[i][p] = newS[p];
        }
        s = newS; // 下一次的舊字串就是這輪的新字串
        cout << '\n';
    }

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < q; j++) {
            cout << R[j][i];
        }
        cout << '\n';
    }

    return 0;
}