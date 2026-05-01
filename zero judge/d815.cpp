#include <iostream>
using namespace std;
int main() {
    int n, m;
    while (cin >> n >> m) {
        if ((n ^ m) != 0)
            cout << ">\\\\\\<" << endl;
        else
            cout << "= =\"" << endl;
    }
}
