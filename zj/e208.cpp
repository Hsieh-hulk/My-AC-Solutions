#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    cin.ignore(); // 忽略換行

    for (int i = 1; i <= t; i++) {
        string input;
        getline(cin, input);

        cout << "Case " << i << ": ";

        for (size_t j = 0; j < input.size();) {
            char letter = input[j++]; // 先讀一個字母
            string numStr;
            // 連續讀取數字（因為可能有多位數）
            while (j < input.size() && isdigit(input[j])) {
                numStr += input[j++];
            }
            int count = stoi(numStr); // 轉成整數
            while (count--)
                cout << letter; // 重複輸出
        }

        cout << "\n";
    }
}
