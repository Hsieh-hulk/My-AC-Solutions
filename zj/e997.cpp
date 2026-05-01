#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;
int main() {
    string input;
    getline(cin, input);
    stringstream ss(input);
    vector<string> name;
    string temp;
    while (ss >> temp) {
        name.push_back(temp);
    }
    int n;
    cin >> n;
    cout << name[name.size() - n];
}
