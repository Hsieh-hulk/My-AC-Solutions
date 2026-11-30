#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;

    vector<int> chose(n); // 存取每群的maxNum
    vector<int> maxN(m); // 計算同一群中的數字，後面排序取出maxNum

    for (int i = 0; i < n; i++) {
        int x;
        for (int j = 0; j < m; j++) {
            cin >> maxN[j];
        }
        sort(maxN.rbegin(), maxN.rend());
        int temp = maxN[0]; // 第i群中最大的數字
        chose[i] = temp;
    }

    int sum = 0; // 計算最大總和S
    for (int i = 0; i < n; i++) {
        sum += chose[i];
    }

    cout << sum << '\n';

    bool have_answer = false; // 若 N個被選擇數字都不能整除S，就輸出 -1
    for (int i = 0; i < n; i++) {
        if (sum % chose[i] == 0) {
            if (have_answer) {
                cout << ' ';
            }
            cout << chose[i];
            have_answer = true;
        }
    }

    if (!have_answer) {
        cout << -1;
    }

    return 0;
}