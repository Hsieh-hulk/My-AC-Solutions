#include <iostream>
using namespace std;
int main() {
    char turn[5][5];
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cin >> turn[i][j];
        }
    }
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cout <<  turn[j][i];
        }
        cout << "\n";
    }
}
