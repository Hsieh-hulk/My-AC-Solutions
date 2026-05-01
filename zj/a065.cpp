#include <iostream>
using namespace std;
int main() {
    char password[7];
    for (int i = 0; i < 7; i++) {
        cin >> password[i];
    }
    for (int i = 0; i < 6; i++) {
        if (password[i] > password[i + 1]) {
            cout << password[i] - password[i + 1];
        } else {
            cout << password[i + 1] - password[i];
        }
    }
}
