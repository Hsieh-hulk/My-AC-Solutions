#include <iostream>
using namespace std;
int main() {
    int a, b;
    cin >> a >> b;
    if(b==0){
        cout << "OK!";
        return 0;
    }
    else if (a % b == 0) {
        cout << "OK!";
    }
    else{
        cout << a%b;
    }
}
