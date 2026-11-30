#include <bits/stdc++.h>
using namespace std;

int main() {
    // 加速標準輸入輸出效能（競程常用）
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m; // n: 科目數量, m: 學生人數
    cin >> n >> m;

    // 1. 讀取所有科目資訊與標準答案
    pair<string, string> n8n; // 暫存 {科目名稱, 標準答案}
    map<string, pair<string, string>> paper; // 科目編號 -> {科目名稱, 標準答案}
    map<string, int> avg; // 科目編號 -> 該科單題配分

    for (int i = 0; i < n; i++) {
        string number, name, answer;
        cin >> number >> name >> answer;

        n8n.first = name;
        n8n.second = answer;
        paper.insert({ number, n8n });

        // 總分 100 除以題數（標準答案長度），計算單題分數
        int avgS = 100 / answer.size();
        avg.insert({ number, avgS });
    }

    // 2. 讀取所有學生基本資料
    map<string, string> id; // 學生編號 -> 學生姓名
    for (int i = 0; i < m; i++) {
        string number, name;
        cin >> number >> name;

        id.insert({ number, name });
    }

    // 3. 讀取作答紀錄並計算各科成績
    vector<vector<string>> result; // 儲存最終所有成績紀錄的二維陣列

    for (int i = 0; i < n * m; i++) {
        string stuNum, examNum, stuAns;
        cin >> stuNum >> examNum >> stuAns;

        // 透過 map 查詢該筆作答對應的科目名稱、標準答案、配分與學生姓名
        string examName = paper[examNum].first;
        string ans = paper[examNum].second;
        int avgS = avg[examNum];
        string stuName = id[stuNum];

        // 逐題比對學生答案與標準答案，累計總分
        int score = 0;
        for (int j = 0; j < ans.size(); j++) { // 內層迴圈改用 j，避免遮蔽外層的 i
            if (stuAns[j] == ans[j]) {
                score += avgS;
            }
        }

        // 暫時將「科目編號」放在 index 1、「學生姓名」放在 index 2，方便下一步直接依 index 0、1
        // 排序
        result.push_back({ stuNum, examNum, stuName, examName, to_string(score) });
    }

    // 4. 依指定規則排序：先比「學生編號 (index 0)」升序，若相同再比「科目編號 (index 1)」升序
    sort(result.begin(), result.end(), [](const vector<string> &a, const vector<string> &b) {
        int a0 = stoi(a[0]), b0 = stoi(b[0]); // 轉成整數比較，避免字串字典序（如 "10" < "2"）誤判
        if (a0 != b0) {
            return a0 < b0;
        }

        int a1 = stoi(a[1]), b1 = stoi(b[1]);
        return a1 < b1;
    });

    // 5. 排序完成後，將每一列的 index 1（科目編號）與 index 2（學生姓名）換回題目規定的輸出順序
    // 換完後的順序：{ 學生編號, 學生姓名, 科目編號, 科目名稱, 學生分數 }
    for (int x = 0; x < result.size(); x++) {
        swap(result[x][1], result[x][2]);
    }

    // 6. 依序輸出所有結果，欄位之間以半形逗號 ',' 分隔
    for (int i = 0; i < result.size(); i++) {
        for (int j = 0; j < 5; j++) {
            if (j > 0) {
                cout << ',';
            }
            cout << result[i][j];
        }
        cout << '\n';
    }

    return 0;
}