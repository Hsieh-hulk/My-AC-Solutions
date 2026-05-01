#include <bits/stdc++.h>
using namespace std;
int main() {
    string x;
    while (cin >> x){
        for (int i=0; i<x.length(); i++){
            for (int j=i; j<x.length(); j++){
                cout<<x[j];
            }
            for (int k=0; k<i; k++){
                cout<<x[k];
            }
            cout<<'\n';
        }
    }
    return 0;
}
