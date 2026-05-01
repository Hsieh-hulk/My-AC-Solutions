#include <iostream>
#include <vector>
using namespace std;
void divide(int a, int b, int N) {
    string result;
    int integerPart = a / b;
    result = to_string(integerPart) + ".";

    a %= b;
    for (int i = 0; i < N; i++) {
        a *= 10;
        int digit = a / b;
        result += to_string(digit);
        a %= b;
    }
    cout << result;
}
int main() {
    int a, b, N;
    while (cin >> a >> b >> N) {
        divide(a, b, N);
        cout << "\n";
    }
    
    return 0;
}
