#include <iostream>
#include <sstream>
#include <string>
using namespace std;
int main() {
    string name;
    getline(cin, name);
    stringstream ss(name);
    string temp;
    string greetings;
    getline(cin, greetings);
    while (ss >> temp) {
        cout << greetings << ", " << temp << "\n";
    }
}
