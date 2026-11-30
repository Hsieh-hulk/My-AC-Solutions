#include <bits/stdc++.h>
using namespace std;
int main() {
    int m, n, k;
    cin >> m >> n >> k;

    vector<vector<char>> vec(m, vector<char>(n));

    string input;
    for (int i = 0; i < m; i++) {
        cin >> input;
        for (int j = 0; j < n; j++) {
            vec[i][j] = input[j];
        }
    }

    // 紀錄移動軌跡
    // 0 是往右上(正上); 1 是往右邊; 2 是往右下; 3 是往左下(正下); 4 是往左邊; 5 是往左上。
    int dx[6] = { -1, 0, 1, 1, 0, -1 };
    int dy[6] = { 0, 1, 1, 0, -1, -1 };

    int move;

    string result;
    set<char> appear;

    int x = m - 1;
    int y = 0;

    for (int i = 0; i < k; i++) {
        cin >> move;

        int nx = x + dx[move];
        int ny = y + dy[move];

        bool outside = nx < 0 || nx >= m || ny < 0 || ny >= n;

        if (outside) {
            result += vec[x][y];
            appear.insert(vec[x][y]);
        } else {
            result += vec[nx][ny];
            appear.insert(vec[nx][ny]);
            x = nx;
            y = ny;
        }
    }

    cout << result << '\n' << appear.size();

    return 0;
}