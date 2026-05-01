#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> num;
    num.push_back(n);

    while (true) {
        int temp = num.back(); // 更簡潔

        // 檢查是否重複（且不是第一次）
        if (find(num.begin(), num.end() - 1, temp) != num.end() - 1) {
            cout << num.size() - 1 << " " << *max_element(num.begin(), num.end());
            break;
        }

        // 3n + 1 規則
        if (temp % 2 == 0) {
            num.push_back(temp / 2);
        } else {
            num.push_back(temp * 3 + 1);
        }
    }

    return 0;
}
