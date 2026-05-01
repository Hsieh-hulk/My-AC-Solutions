#include <algorithm>
#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    if (!(cin >> s))
        return 0;

    int longest = 1; // 至少長度為 1
    int current = 1;

    for (int i = 1; i < s.size(); i++) {
        if (s[i] == s[i - 1]) {
            current++; // 相同則累加
        } else {
            longest = max(longest, current); // 不同則結算並更新最大值
            current = 1;                     // 重設為 1
        }
    }

    // 關鍵：處理字串末尾的那一段
    longest = max(longest, current);

    cout << longest << endl;

    return 0;
}