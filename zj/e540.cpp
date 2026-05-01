#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    cin >> n;
    cin.ignore();
    while (n--) {
        string input;
        getline(cin, input);

        int times = 0, score = 0;
        for (char c : input) {
            if (c == 'O') {
                times++;
                score += times;
            } else {
                times = 0;
            }
        }

        cout << score << '\n';
    }
}
