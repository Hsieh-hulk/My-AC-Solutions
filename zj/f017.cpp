#include <iostream>
#include <vector>
using namespace std;
int main() {
    string input;
    cin >> input;
    vector<char> word(input.begin(), input.end());
    for (int i = 0; i < word.size(); i++) {
        cout << word[i];
        if (i != word.size() - 1) {
            cout << "-";
        }
    }
}
