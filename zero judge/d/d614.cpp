#include <iostream>
#include <sstream>
#include <string>
using namespace std;
int main() {
    int T;
    cin >> T;
    cin.ignore();
    string input;

    while (T--) {
        long long ans = 0;
        getline(cin, input);
        stringstream ss(input);
        string temp;
        while (ss >> temp) {
            if (temp != "+") {
                ans += stoll(temp);
            }
        }
        cout << ans << '\n';
    }
}