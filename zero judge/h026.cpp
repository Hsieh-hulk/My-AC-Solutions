#include <iostream>
#include <vector>
using namespace std;

// 判斷勝負：0表示輸，1表示贏，2表示平手
int winnable(int a, int b) {
    if (a == b)
        return 2;
    if ((a == 0 && b == 2) || (a == 2 && b == 5) || (a == 5 && b == 0))
        return 1;
    return 0;
}

// 根據妹妹連續出的拳，決定哥哥要出的拳（打敗該拳）
int getWinningMove(int move) {
    if (move == 0) {
        return 5;
    }
    if (move == 2) {
        return 0;
    }
    return 2; // move == 5
}

int main() {
    int F, N;
    cin >> F >> N;

    vector<int> sister(N);
    for (int i = 0; i < N; i++) {
        cin >> sister[i];
    }

    vector<int> brother;
    int currentBrotherMove = F;
    int result = 2; // 預設平手
    int round = 0;

    for (int i = 0; i < N; i++) {
        round = i + 1;
        brother.push_back(currentBrotherMove);

        result = winnable(currentBrotherMove, sister[i]);

        // 如果分出勝負就停止
        if (result == 0 || result == 1) {
            break;
        }

        // 準備下一輪哥哥要出的拳
        if (i < N - 1) {
            // 檢查妹妹是否連續兩次出一樣的 (目前這輪 i 與前一輪 i-1)
            if (i >= 1 && sister[i] == sister[i - 1]) {
                currentBrotherMove = getWinningMove(sister[i]);
            } else {
                currentBrotherMove = sister[i];
            }
        }
    }

    // 輸出歷程
    for (int i = 0; i < brother.size(); i++) {
        cout << brother[i] << ' ';
    }

    // 輸出最終結果
    if (result == 1) {
        cout << ": Won at round " << round;
    } else if (result == 0) {
        cout << ": Lost at round " << round;
    } else {
        cout << ": Drew at round " << round;
    }

    return 0;
}
