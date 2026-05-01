#include <iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--) {
        int a[5];
        for(int i=0; i<4; i++) {
            cin >> a[i];
        }
        if(a[3] - a[2] == a[2] - a[1]) {
            int D = a[3] - a[2];
            a[4] = a[3] + D;
            for(int n=0; n<5; n++) {
                cout << a[n] << " ";
            }
            cout << endl;
        } else if(a[3] / a[2] == a[2] / a[1]) {
            int S = a[3] / a[2];
            a[4] = a[3] * S;
            for(int m=0; m<5; m++) {
                cout << a[m] << " ";
            }
            cout << endl;
        }
    }
}
