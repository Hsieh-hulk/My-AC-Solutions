#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

bool compare(const string &a, const string &b) {
    // 先比較長度，如果長度相同，再按字母順序排序
    if (a.size() == b.size()) {
        return a < b; // 字母順序排序
    }
    return a.size() < b.size(); // 按長度排序
}

int main() {
    int n;
    cin >> n;
    cin.ignore();
    vector<string> names(n);
    for (int i = 0; i < n; i++) {
        getline(cin, names[i]);
    }
    sort(names.begin(), names.end(), compare);
    for (const auto &name : names) {
        cout << name << endl;
    }
}
