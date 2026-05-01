#include <iostream>
#include <vector>
using namespace std;
int main() {
    int M, N;
    cin >> M >> N;
    vector<int> ant(M);
    vector<int> grasshopper(N);
    int totalA = 0, totalG = 0;
    for (int i = 0; i < M; i++) {
        cin >> ant[i];
        totalA += ant[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> grasshopper[i];
        totalG += grasshopper[i];
    }
    if (M > N && totalA > totalG) {
        cout << "Yes";
    } else {
        cout << "No";
    }
}
