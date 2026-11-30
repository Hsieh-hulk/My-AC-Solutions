#include <bits/stdc++.h>
using namespace std;
bool isPrime(int n) {
    if (n < 1) {
        return false;
    }

    if (n <= 3) {
        return true;
    }

    if (n % 2 == 0 || n % 3 == 0) {
        return false;
    }

    for (int i = 5; i <= n / i; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }

    return true;
}
int main() {
    map<char, int> m = { { 'a', 1 }, { 'b', 2 }, { 'c', 3 }, { 'd', 4 }, { 'e', 5 }, { 'f', 6 },
        { 'g', 7 }, { 'h', 8 }, { 'i', 9 }, { 'j', 10 }, { 'k', 11 }, { 'l', 12 }, { 'm', 13 },
        { 'n', 14 }, { 'o', 15 }, { 'p', 16 }, { 'q', 17 }, { 'r', 18 }, { 's', 19 }, { 't', 20 },
        { 'u', 21 }, { 'v', 22 }, { 'w', 23 }, { 'x', 24 }, { 'y', 25 }, { 'z', 26 }, { 'A', 27 },
        { 'B', 28 }, { 'C', 29 }, { 'D', 30 }, { 'E', 31 }, { 'F', 32 }, { 'G', 33 }, { 'H', 34 },
        { 'I', 35 }, { 'J', 36 }, { 'K', 37 }, { 'L', 38 }, { 'M', 39 }, { 'N', 40 }, { 'O', 41 },
        { 'P', 42 }, { 'Q', 43 }, { 'R', 44 }, { 'S', 45 }, { 'T', 46 }, { 'U', 47 }, { 'V', 48 },
        { 'W', 49 }, { 'X', 50 }, { 'Y', 51 }, { 'Z', 52 }

    };

    string input;
    while (cin >> input) {
        int total = 0;
        for (int i = 0; i < input.size(); i++) {
            total += m[input[i]];
        }

        bool prime = isPrime(total);

        if (prime) {
            cout << "It is a prime word.";
        } else {
            cout << "It is not a prime word.";
        }
        cout << '\n';
    }

    return 0;
}