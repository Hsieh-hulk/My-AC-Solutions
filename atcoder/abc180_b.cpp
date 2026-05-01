#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>

using namespace std;
int main() {
    int n;
    cin >> n;

    long long temp;

    long long Manhattan = 0, Euclidean = 0, Chebyshev = 0;
    for (int i = 0; i < n; i++) {
        cin >> temp;

        Manhattan += llabs(temp);
        Euclidean += temp * temp;
        Chebyshev = max(Chebyshev, llabs(temp));
    }

    cout << Manhattan << '\n';
    cout << fixed << setprecision(15) << sqrt(Euclidean) << '\n';
    cout.unsetf(ios::fixed);
    cout << Chebyshev;

    return 0;
}