#include <algorithm>
#include <iostream>

using namespace std;
int main() {
    string s, t;
    cin >> s >> t;

    sort(s.begin(), s.end());   // 讓s以遞增排序 頭最小
    sort(t.rbegin(), t.rend()); // 讓t以遞減排序 頭最大

    if (t > s) {
        cout << "Yes";
    } else {
        cout << "No";
    }

    return 0;
}