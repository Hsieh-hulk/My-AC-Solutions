#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> Map(n, vector<int>(m));

    int minNum = INT_MAX; // 紀錄地圖中最低的數值
    int posX, posY; // 紀錄地圖中數值最低的位置

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> Map[i][j];
            if (Map[i][j] < minNum) {
                minNum = Map[i][j];
                posX = i;
                posY = j;
            }
        }
    }

    vector<vector<bool>> visited(n, vector<bool>(m));

    int sum = Map[posX][posY];
    visited[posX][posY] = true;

    int dx[4] = { -1, 1, 0, 0 };
    int dy[4] = { 0, 0, -1, 1 };

    while (true) {
        int nextX = -1, nextY = -1;
        int nextMin = INT_MAX;

        for (int i = 0; i < 4; i++) {
            int nx = posX + dx[i];
            int ny = posY + dy[i];

            if (nx >= 0 && nx < n && ny >= 0 && ny < m && !visited[nx][ny]) {
                if (Map[nx][ny] < nextMin) {
                    nextMin = Map[nx][ny];
                    nextX = nx;
                    nextY = ny;
                }
            }
        }

        if (nextX == -1) {
            cout << sum;
            return 0;
        }

        posX = nextX;
        posY = nextY;
        visited[posX][posY] = true;
        sum += Map[posX][posY];
    }

    return 0;
}