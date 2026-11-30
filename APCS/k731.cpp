#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;

    int l = 0, r = 0, t = 0; // 分別計算左轉、右轉、迴轉的次數

    int posX, posY;
    cin >> posX >> posY; // 第一次不用計算

    int x, y;
    char face = 'E'; // 目前面向的方位 E W S N 對應東西南北
    for (int i = 0; i < n - 1; i++) {
        cin >> x >> y;
        if (x == posX) {
            if (y > posY) {
                if (face == 'E') {
                    l++;
                } else if (face == 'S') {
                    t++;
                } else if (face == 'W') {
                    r++;
                }
                face = 'N';
            } else {
                if (face == 'E') {
                    r++;
                } else if (face == 'N') {
                    t++;
                } else if (face == 'W') {
                    l++;
                }
                face = 'S';
            }
        } else {
            if (x > posX) {
                if (face == 'S') {
                    l++;
                } else if (face == 'W') {
                    t++;
                } else if (face == 'N') {
                    r++;
                }
                face = 'E';
            } else {
                if (face == 'E') {
                    t++;
                } else if (face == 'S') {
                    r++;
                } else if (face == 'N') {
                    l++;
                }
                face = 'W';
            }
        }
        posX = x;
        posY = y;
    }

    cout << l << ' ' << r << ' ' << t;

    return 0;
}