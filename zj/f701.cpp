#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;
int main() {
    string input;
    getline(cin, input);
    string conjunction;
    getline(cin, conjunction);
    stringstream ss(input);
    string temp;
    vector<string> words;
    while (ss >> temp) {
        words.push_back(temp);
    }
    for (int i = 0; i < words.size(); i++) {
        cout << words[i];
        if (i != words.size() - 1) {
            cout << " " << conjunction << " ";
        }
    }
}
