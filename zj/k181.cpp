#include <iostream>
#include <vector>
using namespace std;
int main() {
    string input;
    cin >> input;
    vector<char> id(input.begin(), input.end());
    int times = 0;
    for (int i = 0; i < id.size(); i++) {
        if (id[i] == '8') {

            times++;
        }
    }
    for (int i = 0; i < id.size(); i++) {
        cout << id[i];
    }
    cout << " can get " << times * 10 << "% off.";
}
