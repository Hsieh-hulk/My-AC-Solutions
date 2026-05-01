#include <iostream>
#include <queue>
#include <tuple>
#include <vector>

using namespace std;

int main() {
    int r, c;
    cin >> r >> c;

    vector<vector<int>> map(r, vector<int>(c));

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> map[i][j];
        }
    }

    vector<vector<bool>> visited(r, vector<bool>(c, false));

    queue<tuple<int, int, int>> bfsQueue;

    int dRow[3] = {-1, 0, 1};
    int dCol[3] = {0, 1, 0};

    bfsQueue.push({0, 0, 0});
    visited[0][0] = true;

    while (!bfsQueue.empty()) {
        auto [row, col, steps] = bfsQueue.front();
        bfsQueue.pop();

        if (row == r - 1 && col == c - 1) {
            cout << steps + 1;
            return 0;
        }

        for (int k = 0; k < 3; k++) {
            int nextRow = row + dRow[k];
            int nextCol = col + dCol[k];

            if (nextRow >= 0 && nextRow < r && nextCol >= 0 && nextCol < c) {
                if (!visited[nextRow][nextCol] && map[nextRow][nextCol] == 1) {
                    visited[nextRow][nextCol] = true;
                    bfsQueue.push({nextRow, nextCol, steps + 1});
                }
            }
        }
    }
}
