#include <iostream>
using namespace std;
int main(){
    int a ,b;
    cin >> a >> b;
    int dist = (b - a + 100) % 100;
    cout << dist;
}
