#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> num(3);
    for (int i = 0; i < 3; i++) {
        cin >> num[i];
    }
    sort(num.rbegin(), num.rend());
    int times = 1;
    for (int i = 0; i < 2; i++) {
        if (num[i] == num[i + 1]) {
            times++;
        }
    }
    cout << times << " ";
    num.erase(unique(num.begin(), num.end()), num.end());
    for (int i = 0; i < num.size(); i++) {
        cout << num[i] << " ";
    }
}
