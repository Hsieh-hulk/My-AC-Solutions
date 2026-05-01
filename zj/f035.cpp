#include <iostream>
#include <string>
#include <vector>

using namespace std;
int main() {
    string input;
    getline(cin, input);
    for (int i = 0; i < input.size(); i++) {
        if (i > 0) {
            cout << "_";
        }
        cout << int(input[i]);
    }
}
