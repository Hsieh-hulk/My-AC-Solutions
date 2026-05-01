#include <iostream>
using namespace std;
int main() {
    int n, p;
    cin >> n >> p;
    int total = 0;
    while (n--) {
        int score;
        cin >> score;
        if (score < p) {
            total++;
        }
    }
    cout << total;
}