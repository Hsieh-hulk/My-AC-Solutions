#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    string c = "()[]<>{}";
    // l:0,2,4,6  r:1,3,5,7
    while (t--) {
        string input;
        cin >> input;

        stack<char> s;
        bool result = false;

        for (int i = 0; i < input.size(); i++) {
            char ch = input[i];
            size_t pos = c.find(ch);
            bool check = pos == 0 || pos == 2 || pos == 4 || pos == 6;

            if (check) {
                s.push(ch);
            } else if (!s.empty() && s.top() == c[pos - 1]) {
                result = true;
                s.pop();
            } else {
                result = false;
                break;
            }
        }
        if (!result || !s.empty()) {
            cout << 'N' << '\n';
        } else {
            cout << 'Y' << '\n';
        }
    }
    return 0;
}