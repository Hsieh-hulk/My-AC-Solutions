#include <iostream>
using namespace std;
int main() {
    int apple[10];
    for (int i = 0; i < 10; i++) {
        cin >> apple[i];
    }
    int tall;
    cin >> tall;
    tall += 30;
    int total = 0;
    for (int i = 0; i < 10; i++) {
        if (tall >= apple[i]) {
            total++;
        } else {
            continue;
        }
    }
    cout << total;
}
