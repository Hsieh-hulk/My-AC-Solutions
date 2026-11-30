#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;

    vector<long long> s(n), t(n); // 戰力、應變力
    vector<int> order(n); // 順序

    for (int i = 0; i < n; i++) {
        cin >> s[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> t[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> order[i];
        order[i]--;
    }

    vector<int> life(n, m); // 輸了m次即淘汰

    while (order.size() > 1) {
        vector<int> winners, loser;

        size_t i = 0;
        for (; i + 1 < order.size(); i += 2) {

            int p1 = order[i], p2 = order[i + 1];
            long long a = s[p1], b = t[p1], c = s[p2], d = t[p2];
            int win = p1, lose = p2;

            if (a * b < c * d) {
                swap(win, lose);
            }

            long long ws = s[win], wt = t[win];
            long long ls = s[lose], lt = t[lose];

            s[win] = ws + ls * lt / (2 * wt);
            t[win] = wt + ls * lt / (2 * ws);

            if (--life[lose] > 0) {
                s[lose] = ls + ls / 2;
                t[lose] = lt + lt / 2;
                loser.push_back(lose);
            }

            winners.push_back(win);
        }
        if (i < order.size()) {
            winners.push_back(order[i]);
        }

        order = winners;
        order.insert(order.end(), loser.begin(), loser.end());
    }

    cout << order[0] + 1;

    return 0;
}