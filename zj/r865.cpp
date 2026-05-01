#include <iostream>
#include <map>
#include <unordered_set>
#include <string>
#include <vector>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    map<string, int> club;
    vector<string> order;

    for (int i = 0; i < m; i++) {
        string input;
        cin >> input;
        club[input] = 0;
        order.push_back(input); // 記住輸入順序
    }

    for (int i = 0; i < n; i++) {
        unordered_set<string> volunteer;
        for (int j = 0; j < 3; j++) {
            string input;
            cin >> input;
            volunteer.insert(input);
        }
        for (auto &name : volunteer) {
            if (club.count(name)) { // 保險起見
                club[name]++;
            }
        }
    }

    // 依照輸入順序輸出
    for (auto &name : order) {
        cout << name << ' ' << club[name] << '\n';
    }
}
