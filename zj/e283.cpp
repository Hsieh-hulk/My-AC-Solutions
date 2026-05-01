#include <iostream>
#include <string>
using namespace std;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    unsigned int n;
    while (cin >> n) {

        while (n--) {
            int t = 4;
            string str = "";
            while (t--) {
                char c;
                cin >> c;
                str += c;
            }

            if (str == "0101") {
                cout << 'A';
            } else if (str == "0111") {
                cout << 'B';
            } else if (str == "0010") {
                cout << 'C';
            } else if (str == "1101") {
                cout << 'D';
            } else if (str == "1000") {
                cout << 'E';
            } else if (str == "1100") {
                cout << 'F';
            }
        }

        cout << '\n';
    }
}
