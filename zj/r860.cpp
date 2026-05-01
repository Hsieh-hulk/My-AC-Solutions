#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;

    vector<int> input(n);
    vector<int> find(m);

    for (int i = 0; i < n; i++) {
        cin >> input[i];
    }

    for (int i = 0; i < m; i++) {
        cin >> find[i];
    }

    for (int i = 0; i < n - m; i++) {
        bool match = true;
        for (int j = 0; j < m; j++) {
            if (input[j + i] != find[j]) {
                match = false;
                break;
            }
        }
        if (match) {
            cout << i + 1;
            return 0;
        }
    }

    cout << "not found";
}
