#include <iostream>
using namespace std;
int main() {
    int hour;
    cin >> hour;
    int newHour = (hour - 15 + 24) % 24;
    cout << newHour;
}
