#include <iostream>
#include <unordered_set>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    while (n--) {
        unordered_set<int> s;
        int total = 0;
        for (int i = 0; i < m; i++) {
            int x;
            cin >> x;
            s.insert(x);
        }
        for (int i = 0; i < m; i++) {
            int x;
            cin >> x;
            if(s.count(x)){
                total++;
            }
        }

        cout << total << '\n';
    }
}
