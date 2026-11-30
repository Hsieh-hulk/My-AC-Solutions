#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> language(n);
    vector<int> mathematics(n);
    for (int i = 0; i < n; i++) {
        cin >> language[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> mathematics[i];
    }
    bool findL = false, findM = false;
    for (int i = 0; i < n; i++) {
        if (language[i] > mathematics[i]) {
            cout << i + 1 << " ";
            findL = true;
        }
    }

    if (!findL) {
        cout << "-1";
    }
    cout << "\n";
    for (int i = 0; i < n; i++) {
        if (language[i] < mathematics[i]) {
            cout << i + 1 << " ";
            findM = true;
        }
    }
    if (!findM) {
        cout << "-1";
    }
}
