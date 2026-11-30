#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    string answer;
    cin >> answer;

    int n;
    cin >> n;

    while (n--) {
        string input;
        cin >> input;

        int score = 0;
        int avgS = 100 / t; // 答對一題幾分

        for (int i = 0; i < t; i++) {
            if (input[i] == answer[i]) {
                score += avgS;
            }
        }

        cout << score << '\n';
    }
    return 0;
}