#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    getline(cin, s);

    if (s == "Hello,World!") {
        cout << "AC";
    } else {
        cout << "WA";
    }

    return 0;
}