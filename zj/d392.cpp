#include <iostream>
#include <sstream>
#include <string>

using namespace std;
int main() {
    string input;
    while (getline(cin, input)) {
        int total = 0;
        string temp;
        stringstream ss(input);
        while (ss >> temp) {
            total += stoi(temp);
        }
        cout << total << '\n';
    }
}
