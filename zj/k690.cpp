#include <cmath>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;
int main() {
    int n;
    cin >> n;
    cin.ignore();
    while (n--) {
        string input;
        getline(cin, input);
        stringstream ss(input);
        int n1, n2;
        string symbols;
        ss >> n1 >> symbols >> n2;
        if (symbols == "**") {
            cout << fixed << setprecision(0) << pow(n1, n2);
        } else if (symbols == "x") {
            cout << n1 * n2;
        }
        cout << '\n';
    }
}
