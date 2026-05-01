#include <cctype>
#include <iostream>
using namespace std;
int main() {
    string input;
    while (cin >> input) {
        if (input == "0") {
            return 0;
        }
        bool allAlpha = true;
        for (char c : input) {
            if (!isalpha(c)) {
                allAlpha = false;
                break;
            }
        }
        int score = 0;
        if (allAlpha) {
            for (char &c : input) {
                c = tolower(c);
            }
            for (int i = 0; i < input.size(); i++) {
                score += input[i] - 'a' + 1;
            }
            cout << score << "\n";
        } else {
            cout << "Fail\n";
        }
    }
}
