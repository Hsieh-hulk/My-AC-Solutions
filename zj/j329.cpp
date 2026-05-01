#include <iostream>
using namespace std;
int main() {
    string name1, name2, breakOff;
    cin >> name1 >> name2 >> breakOff;
    if (breakOff == "yes") {
        cout << name1 << "想和" << name2 << "絕交";
    } else {
        cout << name1 << "不想和" << name2 << "絕交";
    }
}
