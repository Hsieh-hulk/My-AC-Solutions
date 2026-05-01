#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> rock(n);
    for (int i = 0; i < n; i++) {
        cin >> rock[i];
    }
    int average = 0;
    for (int i = 0; i < n; i++) {
        average += rock[i];
    }
    average /= rock.size();
    auto max_it = max_element(rock.begin(), rock.end());
    auto temp = *max_it;
    *max_it = average;
    auto min_it = min_element(rock.begin(), rock.end());
    *min_it += temp - average;
    for (int i = 0; i < n; i++) {
        cout << rock[i] << " ";
    }
}
