#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int t = 13;
    int S = 0, H = 0, D = 0, C = 0;
    int score = 0;
    while (t--) {
        string input;
        cin >> input;

        char color = input[0];
        char n = input[1];

        if (color == 'S') {
            S++;
        } else if (color == 'H') {
            H++;
        } else if (color == 'D') {
            D++;
        } else if (color == 'C') {
            C++;
        }

        if (n == 'A') {
            score += 4;
        } else if (n == 'K') {
            score += 3;
        } else if (n == 'Q') {
            score += 2;
        } else if (n == 'J') {
            score += 1;
        }
    }

    cout << S << ' ' << H << ' ' << D << ' ' << C;
    cout << '\n';
    cout << score;
    return 0;
}