#include <iostream>
#include <unordered_set>
#include <string>
using namespace std;

int main() {
    int N;
    cin >> N;

    unordered_set<string> words;

    for (int i = 0; i < N; i++) {
        string input;
        cin >> input;
        words.insert(input);
    }

    int Q;
    cin >> Q;

    for (int i = 0; i < Q; i++) {
        string input;
        cin >> input;

        if (words.find(input) != words.end()) {
            cout << "yes\n";
        } else {
            words.insert(input);
            cout << "no\n";
        }
    }
}
