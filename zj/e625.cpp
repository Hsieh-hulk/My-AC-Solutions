#include <iostream>
#include <sstream>
#include <string>
using namespace std;
int main() {
    string input;
    while (getline(cin, input)) {
        stringstream ss;
        ss << input;
        string temp;
        bool findPeriod = false;
        while (ss >> temp) {
            for (int i = temp.size() - 1; i >= 0; i--) {
                cout << temp[i];
            }
            cout << " ";
        }
        cout << "\n";
    }
}
