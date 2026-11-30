#include <bits/stdc++.h>
using namespace std;
void ChangeTime(string timeStr, int &h, int &m) {
    // 時間字串轉換xx:yy
    string temp = "";
    bool change = false;
    for (int i = 0; i < timeStr.size(); i++) {
        if (timeStr[i] == ':') {
            h = stoi(temp);
            temp = "";
            change = true;
            continue;
        }
        temp += timeStr[i];
    }
    m = stoi(temp);
}
int main() {
    // standard
    string sp, st; // 小明的常居地和時間
    cin >> sp >> st;

    int H = 0, M = 0; // 時間字串轉數字
    ChangeTime(st, H, M);

    // other
    pair<int, int> dt; // 其他地區的時間(轉完)
    // diff time
    map<string, pair<int, int>> diff; // 存取其他地區的名稱及時差
    // diff

    int n;
    cin >> n;
    while (n--) {
        // 輸入其他地區/時間
        string place, time;
        cin >> place >> time;

        // 其他地區時間轉換
        int h = 0, m = 0;
        ChangeTime(time, h, m);

        if (m - M < 0) {
            dt.first = h - 1 - H;
            dt.second = m + 60 - M;
        } else {
            dt.first = h - H;
            dt.second = m - M;
        }

        diff.insert({ place, dt });
    }

    int t;
    cin >> t;
    while (t--) {
        // 輸入其他地區/時間
        string place, time;
        cin >> place >> time;

        // 其他地區時間轉換
        int h, m;
        ChangeTime(time, h, m);

        cout << place << ' ' << time << ' ';

        cout << sp << ' ';

        int ansH, ansM; // 計算基準地區的hh:mm
        if (m < diff[place].second) {
            ansM = m + 60 - diff[place].second;
            ansH = h - 1 - diff[place].first;
        } else {
            ansH = h - diff[place].first;
            ansM = m - diff[place].second;
        }
        ansH %= 24;

        cout << ansH << ':' << ansM;

        cout << '\n';
    }
    return 0;
}