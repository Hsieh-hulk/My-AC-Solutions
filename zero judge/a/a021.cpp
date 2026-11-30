#include <bits/stdc++.h>
using namespace std;

void Plus(string a, string b) {
    string answer = "";
    int carry = 0;
    int temp = 0;

    for (int i = a.size() - 1; i >= 0; i--) {
        temp = (a[i] - '0') + (b[i] - '0') + carry;
        carry = temp / 10;
        answer += to_string(temp % 10);
    }
    if (carry == 1) {
        cout << 1;
    }
    for (int i = answer.size() - 1; i >= 0; i--) {
        cout << answer[i];
    }
}

void Minus(string a, string b, bool a_is_bigger) {
    if (a == b) {
        cout << 0;
        return;
    }

    string answer = "";
    int temp = 0;
    int borrow = 0;

    // 統一由大數減小數
    const string &larger = a_is_bigger ? a : b;
    const string &smaller = a_is_bigger ? b : a;

    for (int i = (int)larger.size() - 1; i >= 0; i--) {
        temp = (larger[i] - '0') - borrow - (smaller[i] - '0');
        if (temp < 0) {
            borrow = 1;
            temp += 10;
        } else {
            borrow = 0;
        }
        answer += to_string(temp);
    }

    if (!a_is_bigger) {
        cout << '-';
    }

    bool leaderZero = false;
    for (int i = answer.size() - 1; i >= 0; i--) {
        if (answer[i] != '0') {
            leaderZero = true;
        }
        if (leaderZero) {
            cout << answer[i];
        }
    }
}

void Times(string a, string b) {
    string answer = "";
    int carry = 0;
    int temp = 0;
    vector<vector<int>> result(a.size(), vector<int>(a.size() * 2, 0));

    for (int i = 0; i < a.size(); i++) {
        for (int j = 0; j < a.size(); j++) {
            temp = (a[a.size() - j - 1] - '0') * (b[a.size() - i - 1] - '0') + carry;
            carry = temp / 10;
            result[i][a.size() * 2 - i - j - 1] = temp % 10;
        }
        result[i][a.size() - 1 - i] = carry;
        carry = 0;
    }

    carry = 0;
    for (int i = a.size() * 2 - 1; i >= 0; i--) {
        temp = 0;
        for (int j = 0; j < a.size(); j++) {
            temp += result[j][i];
        }
        temp += carry;
        carry = temp / 10;
        answer += to_string(temp % 10);
    }

    bool leaderZero = false;
    for (int i = answer.size() - 1; i >= 0; i--) {
        if (answer[i] != '0') {
            leaderZero = true;
        }
        if (leaderZero) {
            cout << answer[i];
        }
    }
}

void Divided(string a, string b, bool a_is_bigger) {
    if (!a_is_bigger) {
        cout << 0;
        return;
    } else if (a == b) {
        cout << 1;
        return;
    }

    int count = 0; // 商
    string answer = "";

    while (a >= b) { // 一直減到a<=b，做的次數就是商
        if (a == b) {
            cout << count + 1;
            return;
        }

        answer = "";
        int temp = 0;
        int borrow = 0;

        for (int i = a.size() - 1; i >= 0; i--) {
            temp = (a[i] - '0') - borrow - (b[i] - '0');
            if (temp < 0) {
                borrow = 1;
                temp += 10;
            } else {
                borrow = 0;
            }
            answer = to_string(temp) + answer;
        }
        a = answer;

        count++;
    }

    cout << count;

    return;
}

int main() {
    string a, b;
    char symbol;
    cin >> a >> symbol >> b;

    // 先補齊前導 0 使長度一致
    if (a.size() < b.size()) {
        a.insert(0, b.size() - a.size(), '0');
    } else if (b.size() < a.size()) {
        b.insert(0, a.size() - b.size(), '0');
    }

    // 長度一致後，字典序即為數值大小
    bool a_is_bigger = (a >= b);

    if (symbol == '+') {
        Plus(a, b);
    } else if (symbol == '-') {
        Minus(a, b, a_is_bigger);
    } else if (symbol == '*') {
        Times(a, b);
    } else if (symbol == '/') {
        Divided(a, b, a_is_bigger);
    }

    return 0;
}