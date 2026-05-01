#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;
int main() {
    string input;
    getline(cin, input);
    stringstream ss(input);
    vector<int> num;
    int n;
    while (ss >> n) {
        num.push_back(n);
    }
    int total = 0;
    for (int i = 0; i < num.size(); i++) {
        total += num[i];
    }
    cout << (total-1) % num.size()+1;
}
