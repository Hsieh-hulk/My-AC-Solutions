#include <iostream>
using namespace std;
int main() {
    int N;
    cin >> N;
    while (N--) {
        int H1, M1, H2, M2, round;
        cin >> H1 >> M1 >> H2 >> M2 >> round;
        int time1, time2;
        time1 = H1 * 60 + M1;
        time2 = H2 * 60 + M2;
        if (time1 + round > time2) {
            cout << "No\n";
        } else {
            cout << "Yes\n";
        }
    }
}
