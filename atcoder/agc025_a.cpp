#include <algorithm>
#include <climits>
#include <iostream>
using namespace std;

int get_digit_sum(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    int n;
    cin >> n;

    int num1, num2;
    int minNum = INT_MAX;
    for (int i = 1; i <= n / 2; i++) {
        int sum1, sum2;

        sum1 = get_digit_sum(i);
        sum2 = get_digit_sum(n - i);

        minNum = min(minNum, sum1 + sum2);
    }

    cout << minNum;
}