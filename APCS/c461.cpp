#include <bits/stdc++.h>
using namespace std;
bool AND(bool a, bool b, bool output) {
    if ((a && b) == output) {
        return true;
    } else {
        return false;
    }
}
bool OR(bool a, bool b, bool output) {
    if ((a || b) == output) {
        return true;
    } else {
        return false;
    }
}
bool XOR(bool a, bool b, bool output) {
    if ((a != b) == output) {
        return true;
    } else {
        return false;
    }
}
int main() {
    int a, b, output;
    cin >> a >> b >> output;

    bool haveCorrect = false;
    if (AND(a, b, output)) {
        cout << "AND\n";
        haveCorrect = true;
    }
    if (OR(a, b, output)) {
        cout << "OR\n";
        haveCorrect = true;
    }
    if (XOR(a, b, output)) {
        cout << "XOR";
        haveCorrect = true;
    }

    if (!haveCorrect) {
        cout << "IMPOSSIBLE";
    }

    return 0;
}