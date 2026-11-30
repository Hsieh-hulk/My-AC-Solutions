#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> lines;
    string line;
    int big = 0;

    // 1. 讀取所有列，並找出最大長度
    while (getline(cin, line)) {
        lines.push_back(line);
        big = max(big, (int)line.size());
    }

    // 2. 逐字元（由上到下）輸出
    for (int i = 0; i < big; i++) {
        // 3. 最後一列在最左邊，第一列在最右邊（由下到上）
        for (int j = (int)lines.size() - 1; j >= 0; j--) {
            if (i >= (int)lines[j].size()) {
                cout << ' ';
            } else {
                cout << lines[j][i];
            }
        }
        cout << '\n';
    }

    return 0;
}