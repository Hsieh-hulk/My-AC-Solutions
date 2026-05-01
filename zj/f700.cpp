#include <iostream>
#include <string>
using namespace std;
int main() {
    string input;
    getline(cin, input);
    cout << input;
    cout << "\n";
    for (int i = 0; i < input.size(); i++) {
        cout << "~";
    }
}
