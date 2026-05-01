#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;
int main() {
    string input;
    while (getline(cin, input)) {
        stringstream ss(input);
        string str;

        double oddTotal = 0, evenTotal = 0;
        while (ss >> str) {
            int pos = str.find(':');
            int id = stoi(str.substr(0, pos));
            double value = stod(str.substr(pos + 1));

            if (id % 2 != 0) {
                oddTotal += value;
            } else {
                evenTotal += value;
            }
        }

        cout << oddTotal - evenTotal << '\n';
    }
}
