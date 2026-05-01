#include <iostream>
#include <vector>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n, m;
    while (cin >> n >> m) {
        if (n == 0 && m == 0) {
            return 0;
        }
        string str = "";
        while (n--) {
            string input;
            cin >> input;
            str += input;
        }
        vector<int> pos(m);
        for (int i = 0; i < m; i++) {
            cin >> pos[i];
        }
        for (int i = 0; i < m; i++) {
            cout << str[pos[i] - 1];
        }
        cout << '\n';
    }
}
