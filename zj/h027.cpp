#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    int s, t, n, m, r;
    cin >> s >> t >> n >> m >> r;
    vector<vector<int>> A(s, vector<int>(t));
    vector<vector<int>> B(n, vector<int>(m));

    int sumA = 0; // 計算A矩陣總和
    for (int i = 0; i < s; i++) {
        for (int j = 0; j < t; j++) {
            cin >> A[i][j];
            sumA += A[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> B[i][j];
        }
    }

    // 儲存子矩陣總合
    vector<int> submatrixSum;

    // 儲存符合的子矩陣數量
    int total = 0;

    // 跑過B矩陣所有元素 *注意邊界 垂直跑到n-s 水平跑到m-t
    for (int i = 0; i <= n - s; i++) {
        for (int j = 0; j <= m - t; j++) {

            // 計算距離 *有幾個不一樣的元素*數量要小於r才計算子矩陣總合
            int count = 0;
            int sum = 0; // 計算子矩陣總和

            // 跑過A在B裡的子矩陣
            for (int k = 0; k < s; k++) {
                for (int l = 0; l < t; l++) {
                    if (A[k][l] != B[i + k][j + l]) { // 如果同位置元素不一樣
                        count++;
                    }
                    sum += B[i + k][j + l];
                }
            }

            if (count <= r) {
                total++;
                submatrixSum.push_back(abs(sumA - sum));
            }
        }
    }

    if (total == 0) {
        cout << "0\n-1";
    } else {
        sort(submatrixSum.begin(), submatrixSum.end());
        cout << total << "\n" << submatrixSum[0];
    }

    return 0;
}
