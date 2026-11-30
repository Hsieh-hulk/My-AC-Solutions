#include <bits/stdc++.h>
using namespace std;

int main() {
    int k;
    cin >> k;

    string input;
    cin >> input;

    vector<int> sum;

    // 統計連續相同大小寫的長度
    int count = 1;

    for (int i = 1; i < input.size(); i++) {
        if (isupper(input[i]) == isupper(input[i - 1])) {
            count++;
        } else {
            sum.push_back(count);
            count = 1;
        }
    }
    sum.push_back(count);

    int temp = 0;
    int big = 0;

    for (int i = 0; i < sum.size(); i++) {
        if (sum[i] < k) {
            // 不足 k，無法形成合法區段
            temp = 0;
        } else if (sum[i] == k) {
            // 剛好 k，可以接續前面的區段
            temp++;
        } else {
            // 大於 k，可作為前一段的結尾
            big = max(big, temp + 1);

            // 也可以作為下一段的開頭
            temp = 1;
        }

        big = max(big, temp);
    }

    cout << big * k;

    return 0;
}