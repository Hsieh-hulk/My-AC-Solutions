#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    int n;
    cin >> n;
    for (int t = 1; t <= n; t++) {
        int m;
        cin >> m;
        vector<int> time(m);
        for (int i = 0; i < m; i++) {
            int a, b;
            cin >> a >> b;
            time[i] = a * 60 + b;
        }
        int average=0;
        for (int i = 0; i < m; i++) {
            average += time[i];
        }
        average /= m;
        sort(time.begin(), time.end());
        cout << "Track " << t << ":\n";
        cout << "Best Lap: " << time[0] / 60 << " minute(s) " << time[0] % 60
             << " second(s).\n";
        cout << "Average: " << average / 60 << " minute(s) " << average % 60
             << " second(s).\n\n";
    }
}
