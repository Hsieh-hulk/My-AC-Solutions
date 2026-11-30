#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m, k;
    cin >> n >> m >> k;

    // 記錄king的座標
    pair<int, int> pos;
    vector<pair<int, int>> king(k);

    // 存取炸彈位置
    vector<vector<bool>> boom(n, vector<bool>(m, false));

    // 存取每個國王的移動方式
    vector<int> dx(k);
    vector<int> dy(k);

    for (int i = 0; i < k; i++) {
        int r, c, s, t;
        cin >> r >> c >> s >> t;

        pos.first = r;
        pos.second = c;
        king[i] = pos;

        dx[i] = s;
        dy[i] = t;
    }

    while (king.size()) {
        for (int i = (int)king.size() - 1; i >= 0; i--) {
            int x = king[i].first;
            int y = king[i].second;
            int nx = x + dx[i];
            int ny = y + dy[i];

            boom[x][y] = true;

            // 判斷是否移動出界
            bool outside = nx < 0 || nx >= n || ny < 0 || ny >= m;

            if (outside) {
                king.erase(king.begin() + i);
                dx.erase(dx.begin() + i);
                dy.erase(dy.begin() + i);
            } else {
                king[i].first = nx;
                king[i].second = ny;
            }
        }

        // 紀錄還存活的king
        vector<int> alive(king.size(), true);

        // 紀錄這一回合哪些炸彈要爆炸
        vector<vector<bool>> exploded(n, vector<bool>(m, false));

        for (int i = (int)king.size() - 1; i >= 0; i--) {
            int x = king[i].first;
            int y = king[i].second;

            if (boom[x][y]) {
                alive[i] = false;
                exploded[x][y] = true;
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (exploded[i][j]) {
                    boom[i][j] = false;
                }
            }
        }

        for (int i = (int)king.size() - 1; i >= 0; i--) {
            if (!alive[i]) {
                king.erase(king.begin() + i);
                dx.erase(dx.begin() + i);
                dy.erase(dy.begin() + i);
            }
        }
    }

    int totalBoom = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            totalBoom += boom[i][j];
        }
    }

    cout << totalBoom;

    return 0;
}