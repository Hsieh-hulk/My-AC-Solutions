#include <iostream>
#include <string>
using namespace std;
int main() {
    string input;
    while (getline(cin, input)) {
        if (input == "0") {
            return 0;
        } else {
            long long oddTotal = 0, evenTotal = 0;
            for (int i = 0; i < input.size(); i += 2) {
                oddTotal += input[i] - '0';
            }
            for (int i = 1; i < input.size(); i += 2) {
                evenTotal += input[i] - '0';
            }
            if ((oddTotal - evenTotal) % 11 == 0) {
                cout << input << " is a multiple of 11.";
            } else {
                cout << input << " is not a multiple of 11.";
            }
            cout << "\n";
        }
    }
}
