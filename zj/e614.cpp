#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> num(3);
    while(n--) {
        for(int i=0; i<3; i++) {
            cin >> num[i];
        }
        sort(num.begin(),num.end());
        int temp=num[0]+num[1];
        if(temp>num[2]) {
            cout <<"OK\n";
        } else {
            cout <<"Wrong!!\n";
        }
    }
    return 0;
}
