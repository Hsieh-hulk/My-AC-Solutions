#include <bits/stdc++.h>
using namespace std;
int rebrother(int n) {
    if (n == 0) {
        return 5;
    } else if (n == 2) {
        return 0;
    } else if (n == 5) {
        return 2;
    }
}

int checkWin(int n, int m) { // n哥哥 m妹妹
    if (n == 0 && m == 2 || n == 2 && m == 5 || n == 5 && m == 0) {
        return 1; // 哥哥win
    } else if (m == 0 && n == 2 || m == 2 && n == 5 || m == 5 && n == 0) {
        return -1; // 哥哥lose
    } else {
        return 0; // 雙方draw
    }
}

int main() {
    int f, n;
    cin >> f >> n;

    vector<int> sister(n);
    vector<int> brother;

    int state = 0; // 哥哥贏=1 哥哥輸=-1 雙方平手=0

    for (int i = 0; i < n; i++) {
        cin >> sister[i];

        if (i > 1) {
            if (sister[i - 1] == sister[i - 2]) {
                f = rebrother(sister[i - 1]);
            } else {
                f = sister[i - 1];
            }
        } else if (i > 0) {
            f = sister[i - 1];
        }

        brother.push_back(f);

        state = checkWin(f, sister[i]);

        if (state != 0) {
            for (int j = 0; j <= i; j++) {
                cout << brother[j] << ' ';
            }
            if (state == 1) {
                cout << ": Won at round " << i + 1;
            } else if (state == -1) {
                cout << ": Lost at round " << i + 1;
            }
            return 0;
        }
    }

    for (int i = 0; i < n; i++) {
        cout << brother[i] << ' ';
    }
    cout << ": Drew at round " << n;

    return 0;
}