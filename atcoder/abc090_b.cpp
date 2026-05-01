#include <iostream>
#include <string>
using namespace std;
int main() {
    int a, b;
    cin >> a >> b;

    int total = 0;

    for (int i = a; i <= b; i++) {
        string str = to_string(i);
        if (str[0] == str[4] && str[1] == str[3]) {
            total++;
        }
    }

    cout << total;
    return 0;
}