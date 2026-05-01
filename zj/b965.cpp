#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    int R, C, M;
    // 讀取矩陣的列數 (R)、欄數 (C) 以及操作次數 (M)
    cin >> R >> C >> M;

    // 建立二維向量儲存矩陣，大小為 R x C
    vector<vector<int>> arr(R, vector<int>(C));

    // 讀取初始矩陣資料內容
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            cin >> arr[i][j];
        }
    }

    // 讀取所有操作指令並存入陣列 (0 為旋轉，1 為翻轉)
    vector<int> ops(M);
    for (int i = 0; i < M; i++)
        cin >> ops[i];

    /* 重點：題目要求的是「最後狀態」推回「原始狀態」。
       因此必須從「最後一個操作」開始逆向執行回來。
    */
    int m;
    for (int i = M - 1; i >= 0; i--) {
        m = ops[i];

        if (m == 0) {
            // 執行逆向操作：旋轉 (題目要求逆時針，但逆向處理時需考慮變換邏輯)
            // 建立一個新的矩陣，長寬與原矩陣相反 (C x R)
            vector<vector<int>> next(C, vector<int>(R));

            for (int i = 0; i < C; i++) {
                for (int j = 0; j < R; j++) {
                    // 座標轉換邏輯：將原矩陣轉換至旋轉後的位置
                    next[C - i - 1][j] = arr[j][i];
                }
            }
            // 更新目前矩陣內容
            arr = next;
            // 旋轉後，列 (R) 與 欄 (C) 的長度必須交換
            swap(R, C);

        } else {
            // 執行操作：翻轉 (上下翻轉)
            // vector 的每一層代表一列，reverse(arr.begin(), arr.end())
            // 會直接交換首尾列的順序，達到上下翻轉的效果。
            reverse(arr.begin(), arr.end());
        }
    }

    // 輸出最終結果的列數與欄數
    cout << R << ' ' << C << '\n';

    // 逐列、逐欄輸出矩陣元素
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            // 每一列的元素之間以空格分隔，最後一個元素後不加空格
            if (j > 0) {
                cout << ' ';
            }
            cout << arr[i][j];
        }
        // 換列處理，確保最後一列後不輸出多餘換行（視題目要求）
        if (i < R - 1) {
            cout << '\n';
        }
    }

    return 0;
}
