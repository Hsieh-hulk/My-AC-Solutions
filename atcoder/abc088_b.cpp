#include <algorithm>
#include <deque>
#include <iostream>

using namespace std;
int main() {
    int n;
    cin >> n;

    deque<int> card(n);
    for (int i = 0; i < n; i++) {
        cin >> card[i];
    }

    sort(card.rbegin(), card.rend());

    int Alice = 0, Bob = 0;

    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            Alice += card[i];
        } else {
            Bob += card[i];
        }
    }

    cout << Alice - Bob;

    return 0;
}