#include <iostream>
using namespace std;
int main() {
    string s;
    cin >> s;

    int posA, posZ;

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == 'A') {
            posA = i;
            break;
        }
    }

    for (int i = s.size() - 1; i >= 0; i--) {
        if (s[i] == 'Z') {
            posZ = i;
            break;
        }
    }

    cout << posZ - posA + 1;

    return 0;
}