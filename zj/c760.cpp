#include <iostream>
#include <sstream>
#include <string>
using namespace std;
int main() {
    string input;
    getline(cin, input);
    stringstream ss(input);
    string temp;
    while (ss >> temp) {
        temp[0] = temp[0] - ('a' - 'A');
        for (int i = 0; i < temp.size(); i++) {
            cout << temp[i];
        }
        cout << "\n";
    }
}
