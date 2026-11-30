#include <bits/stdc++.h>
using namespace std;
int main() {
    int game1A = 0, game1B = 0, game2A = 0, game2B = 0;
    int num;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> num;
            if (i == 0) {
                game1A += num;
            }
            if (i == 1) {
                game1B += num;
            }
            if (i == 2) {
                game2A += num;
            }
            if (i == 3) {
                game2B += num;
            }
        }
    }

    int temaAwin = 0, temaBwin = 0;
    if (game1A > game1B) {
        temaAwin++;
    } else {
        temaBwin++;
    }

    if (game2A > game2B) {
        temaAwin++;
    } else {
        temaBwin++;
    }

    cout << game1A << ':' << game1B << '\n';
    cout << game2A << ':' << game2B << '\n';

    if (temaAwin == 0) {
        cout << "Lose";
    } else if (temaAwin == 1) {
        cout << "Tie";
    } else if (temaAwin == 2) {
        cout << "Win";
    }

    return 0;
}
