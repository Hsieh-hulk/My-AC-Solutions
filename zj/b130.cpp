#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int N;
    cin >> N;
    vector<int> num(N);
    for (int i = 0; i < N; i++) {
        cin >> num[i];
    }
    sort(num.begin(), num.end());
    num.erase(unique(num.begin(), num.end()), num.end());
    cout << num.size() << "\n";
    for (int i = 0; i < num.size(); i++) {
        cout << num[i] << " ";
    }
}
