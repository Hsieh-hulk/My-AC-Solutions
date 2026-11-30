#include <bits/stdc++.h>
using namespace std;
bool checkA(char a[], char b[]) {
    if (a[2] == a[4] || b[2] == b[4]) {
        return false;
    }
    if (a[2] != a[6] || b[2] != b[6]) {
        return false;
    }
    return true;
}
bool checkB(char a[], char b[]) {
    if (a[7] != '1' || b[7] != '0') {
        return false;
    }
    return true;
}
bool checkC(char a[], char b[]) {
    if (a[2] == b[2] || a[4] == b[4] || a[6] == b[6]) {
        return false;
    }
    return true;
}
int main() {
    int n;
    cin >> n;
    while (n--) {
        char str1[8];
        char str2[8];
        for (int i = 1; i <= 7; i++) {
            cin >> str1[i];
        }
        for (int i = 1; i <= 7; i++) {
            cin >> str2[i];
        }

        bool haveAnswer = false;
        if (!checkA(str1, str2)) {
            cout << 'A';
            haveAnswer = true;
        }
        if (!checkB(str1, str2)) {
            cout << 'B';
            haveAnswer = true;
        }
        if (!checkC(str1, str2)) {
            cout << 'C';
            haveAnswer = true;
        }

        if (!haveAnswer) {
            cout << "None";
        }
        cout << '\n';
    }

    return 0;
}