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
        switch (k) {
        case 1:
            int x;
            cin >> x;
            num.push_front(x);
            break;
        case 2:
            if (num.empty()) {
                cout << "-1\n";
            } else {
                cout << num[0] << "\n";
            }
            break;
        case 3:
            if (!num.empty()) {
                num.pop_front();
            }
            break;
        }
    }
}
