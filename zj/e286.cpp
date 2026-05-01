#include <iostream>
using namespace std;
int main() {
    int htimes = 0;
    int atimes = 0;
    int n = 2;
    while (n--) {
        int score[8];
        for (int i = 0; i < 8; i++) {
            cin >> score[i];
        }
        int homeTeam = 0;
        int awayTeam = 0;
        for (int i = 0; i < 4; i++) {
            homeTeam += score[i];
        }
        for (int i = 4; i < 8; i++) {
            awayTeam += score[i];
        }
        if (homeTeam > awayTeam) {
            htimes++;
        } else if (homeTeam < awayTeam) {
            atimes++;
        }
        cout << homeTeam << ":" << awayTeam << "\n";
    }
    if (htimes == 2) {
        cout << "Win";
    } else if (htimes == 1) {
        cout << "Tie";
    } else {
        cout << "Lose";
    }
}
