#include <iostream>
using namespace std;
int main()
{
    long long n,m;
    while(cin >> n>>m) {
        if(m<=0) {
            cout << "Go Kevin!!\n";
            continue;
        }
        bool found=false;
        for(long long i = 1; i <= n; i += m) {
            if(i == n) {
                cout << "Go Kevin!!\n";
                found = true;
                break;
            }
        }

        if(!found) {
            cout << "No Stop!!\n";
        }
    }

    return 0;
}
