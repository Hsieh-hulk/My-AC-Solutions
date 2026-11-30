#include <bits/stdc++.h>
using namespace std;
int main() {
    int a, b, c;
    cin >> a >> b >> c;
    set<int> s;

    s.insert(a);
    s.insert(b);
    s.insert(c);

    cout << 4 - s.size() << ' ';
    for (auto it = s.rbegin(); it != s.rend(); ++it) {
        cout << *it << ' ';
    }
}