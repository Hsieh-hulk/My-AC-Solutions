#include <deque>
#include <iostream>

using namespace std;
int main() {
    int n;
    cin >> n;
    deque<int> num;
    while (n--) {
        int k;
        cin >> k;
        if (k == 1) {
            int x;
            cin >> x;
            num.push_back(x);
        } else if (k == 2) {
            if (num.empty()) {
                cout << "-1\n";
            } else {
                cout << num.front() << "\n";
            }
        } else {
            if (!num.empty()) {
                num.pop_front();
            }
        }
    }
}
