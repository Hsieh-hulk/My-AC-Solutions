#include <iostream>
using namespace std;
int main() {
    string input;
    while (getline(cin, input)) {
        int longest = -1, length = 1;
        char letter = input[0];

        for (int i = 1; i < input.size(); i++) {
            if (input[i] == input[i - 1]) {
                length++;
            } else {
                if (length > longest) {
                    longest = length;
                    letter = input[i - 1];
                }
                length = 1;
            }
        }

        if (length > longest) {
            longest = length;
            letter = input.back();
        }
        
        cout << letter << ' ' << longest << '\n';
    }
}
