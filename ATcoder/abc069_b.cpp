#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    getline(cin, s);

    int lenth = s.size()-2;

    cout << s[0] << lenth << s[s.size() - 1];

    return 0;
}