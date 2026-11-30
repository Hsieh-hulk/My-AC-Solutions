#include <bits/stdc++.h>
using namespace std;
int main() {
    int r, c, k, m;
    cin >> r >> c >> k >> m;

    vector<vector<int>> arr(r, vector<int>(c));

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> arr[i][j];
        }
    }

    int dx[4] = { -1, 1, 0, 0 };
    int dy[4] = { 0, 0, -1, 1 };

    while (m--) {
        vector<vector<int>> temp(r, vector<int>(c, 0));
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                if (arr[i][j] == -1) {
                    continue;
                }
                int move = arr[i][j] / k;
                int add, minus;
                for (int k = 0; k < 4; k++) {
                    int nx = i + dx[k];
                    int ny = j + dy[k];

                    if (nx >= 0 && nx < r && ny >= 0 && ny < c && arr[nx][ny] != -1) {
                        temp[nx][ny] += move;
                        temp[i][j] -= move;
                    }
                }
            }
        }

        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                if (arr[i][j] == -1) {
                    continue;
                }
                arr[i][j] += temp[i][j];
            }
        }
    }
    int maxNum = -1;
    int minNum = INT_MAX;

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (arr[i][j] == -1) {
                continue;
            }
            if (arr[i][j] > maxNum) {
                maxNum = arr[i][j];
            } else if (arr[i][j] < minNum) {
                minNum = arr[i][j];
            }
        }
    }

    cout << minNum << '\n' << maxNum;

    return 0;
}
