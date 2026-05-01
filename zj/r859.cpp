#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;
int main() {
    unordered_set<int> lotteryResult(6);
    for (int i = 0; i < 6; i++) {
        int num;
        cin >> num;
        lotteryResult.insert(num);
    }

    vector<int> ticketNum(7);
    for (int i = 0; i < 7; i++) {
        cin >> ticketNum[i];
    }

    int luckyNum = ticketNum[6];

    int totalNum = 0;
    for (int i = 0; i < 6; i++) {
        if (lotteryResult.count(ticketNum[i])) {
            totalNum++;
        }
    }

    char result = 'X';
    bool hasLucky = lotteryResult.count(luckyNum);

    if (totalNum == 6) {
        result = 'A';
    } else if (totalNum == 5) {
        if (hasLucky) {
            result = 'B';
        } else {
            result = 'C';
        }
    } else if (totalNum == 4) {
        if (hasLucky) {
            result = 'D';
        } else {
            result = 'E';
        }
    } else if (totalNum == 3) {
        if (hasLucky) {
            result = 'F';
        } else {
            result = 'H';
        }
    } else if (totalNum == 2 && hasLucky) {
        result = 'G';
    }

    cout << result;

    return 0;
}
