#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> score;
    int high = -1, low = 101;
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        score.push_back(num);
        if (num < 60) {
            high = max(num, high);
        } else {
            low = min(num, low);
        }
    }
    sort(score.begin(), score.end());
    for (int i = 0; i < n; i++) {
        cout << score[i] << " ";
    }
    cout << "\n";
    if (high == -1) {
        cout << "best case\n";
    } else {
        cout << high << "\n";
    }
    if (low == 101) {
        cout << "worst case\n";
    } else {
        cout << low << "\n";
    }
}
