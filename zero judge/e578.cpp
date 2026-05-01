#include <iostream>
#include <map>
#include <string>
using namespace std;
int main() {
    map<char, char> m = {
        {'e', 'q'}, {'d', 'a'}, {'c', 'z'}, {'r', 'w'},  {'f', 's'},
        {' ', ' '}, {'t', 'e'}, {'g', 'd'}, {'b', 'c'},  {'y', 'r'},
        {'h', 'f'}, {'n', 'v'}, {'u', 't'}, {'j', 'g'},  {'m', 'b'},
        {'i', 'y'}, {'k', 'h'}, {',', 'n'}, {'o', 'u'},  {'l', 'j'},
        {'.', 'm'}, {'p', 'i'}, {';', 'k'}, {'[', 'o'},  {'\'', 'l'},
        {']', 'p'}, {'v', 'x'}, {'2', '`'}, {'3', '1'},  {'4', '2'},
        {'5', '3'}, {'6', '4'}, {'7', '5'}, {'8', '6'},  {'9', '7'},
        {'0', '8'}, {'-', '9'}, {'=', '0'}, {'\\', '['}, {'/', ','}};
    string input;
    while (getline(cin, input)) {
        for (char c : input) {
            cout << m[c];
        }
        cout << '\n';
    }
}
