#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main()
{
    int n;
    cin >> n;
    while(n--) {
        int G,A,H,W;
        cin >> G >> A >> H >> W;
        if(G==1) {
            double BMR=(13.7*W)+(5.0*H)-(6.8*A)+66;
            BMR=round(BMR*100)/100;
            cout << fixed << setprecision(2) << BMR << "\n";
        } else {
            double BMR=(9.6*W)+(1.8*H)-(4.7*A)+655;
            BMR=round(BMR*100)/100;
            cout << fixed << setprecision(2) << BMR << "\n";
        }
    }
}
