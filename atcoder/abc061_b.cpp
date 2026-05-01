#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    // 使用 vector 並初始化為 0，長度設為 n+1 以對應城市編號 1~n
    vector<int> count(n + 1, 0);

    while (m--) {
        int a, b;
        cin >> a >> b;
        count[a]++;
        count[b]++;
    }

    // 嚴格按照城市 1 到 n 的順序輸出
    for (int i = 1; i <= n; i++) {
        cout << count[i] << '\n';
    }

    return 0;
}