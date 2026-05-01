#include <algorithm>
#include <iostream>
#include <string>
using namespace std;
bool isPrime(int n) {
    if (n > 1 && n <= 3) {
        return true;
    }
    if (n % 2 == 0 || n % 3 == 0) {
        return false;
    }
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}
bool isEmirp(string s) {
    string rev = s;
    reverse(rev.begin(), rev.end());
    if (s == rev) {
        return false;
    }
    int n1 = stoi(s);
    int n2 = stoi(rev);
    return isPrime(n1) && isPrime(n2);
}

int main() {
    int n;
    while (cin >> n) {
        if (!isPrime(n)) {
            cout << n << " is not prime.\n";
            continue;
        } else if (isEmirp(to_string(n))) {
            cout << n << " is emirp.\n";
        } else {
            cout << n << " is prime.\n";
        }
    }
}
