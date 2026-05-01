#include <iostream>
#include <set>
using namespace std;
int main() {
    set<string> result;

    string s;
    for (int i = 0; i < 4; i++) {
        cin >> s;
        result.insert(s);
    }

    if (result.size() != 4) {
        cout << "No";
    } else {
        cout << "Yes";
    }

    return 0;
}