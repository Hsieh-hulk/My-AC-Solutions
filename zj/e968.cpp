#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    int num[3];
    for (int i = 0; i < 3; i++) {
        cin >> num[i];
    }

    vector<int> attend;
    for (int i = n; i >= 1; i--) {
        bool find = false;
        for (int j = 2; j >= 0; j--) {
            if (i == num[j]) {
                find = true;
                break;
            }
        }
        if (!find) {
            attend.push_back(i);
        }
    }

    bool is_first = true;
    for (int i = 0; i < attend.size(); i++) {
        if (!is_first) {
            cout << "\n";
        }
        cout << "No. " << attend[i];
        is_first = false;
    }
}
