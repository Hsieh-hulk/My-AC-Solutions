#include <algorithm>
#include <iostream>
#include <map>
#include <string>
#include <vector>

using namespace std;
int main() {
    int n;
    while (cin >> n && n != 0) {
        map<string, int> mp;

        for (int i = 0; i < n; i++) {
            vector<string> courses(5);
            for (int j = 0; j < 5; j++) {
                cin >> courses[j];
            }

            sort(courses.begin(), courses.end());

            string key = "";
            for (auto &p : courses) {
                key += p;
            }

            mp[key]++;
        }

        int most = -1;
        for (auto &p : mp) {
            most = max(most, p.second);
        }

        int ans = 0;
        for (auto &p : mp) {
            if (p.second == most) {
                ans += p.second;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
