#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    while (getline(cin, s)) {
        int count = 0; // 存取連續空白數量

        // 先找出第一個不是空格的位置
        size_t find_not_space = s.find_first_not_of(" ");

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == ' ') { // 計算連續幾個空白
                count++;
            } else {
                bool is_leading = (i == find_not_space); // 判斷是否位於字串開頭

                if (count > 1) { // 字串開頭與字串內做法一樣
                    for (int j = 0; j < count - 1; j++) {
                        cout << '*';
                    }
                    cout << ' ';
                    count = 0;
                } else if (count == 1) {
                    if (is_leading) {
                        cout << '*';
                    } else {
                        cout << ' ';
                    }
                    count = 0;
                }
                cout << s[i];
            }
        }

        // 處理字串尾部 全部用*取代空白
        for (int j = 0; j < count; j++) {
            cout << '*';
        }

        cout << '\n';
    }
    return 0;
}
