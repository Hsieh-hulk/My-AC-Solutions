#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    cin.ignore();
    vector<int> ability(n);
    for (int i = 0; i < n; i++) {
        string input;
        cin >> input;
        reverse(input.begin(), input.end());
        ability[i] = stoi(input);
    }
    sort(ability.rbegin(), ability.rend());
    cout << ability[0];
}
