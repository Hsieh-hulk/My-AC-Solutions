#include <iostream>
using namespace std;
int main() {
    string input;
    cin >> input;
    int inputOFsize = input.size();
    if (inputOFsize >= 4) {
        cout << input;
    } else {
        cout << input[0];
        while (inputOFsize < 4) {
            cout << '0';
            inputOFsize++;
        }
        for (int i = 1; i < input.size(); i++) {
            cout << input[i];
        }
    }
}
