#include <iostream>
using namespace std;
int main() {
    // 宣告並讀取字元陣列num，代表身份證號碼的後9碼
    char num[9];
    for (int i = 0; i < 9; i++) {
        cin >> num[i];
    }
    // 宣告變數s，代表身分證字號各位相對數字乘積的總和
    int s = 0;
    // 將身分證字號的數字部分由左到右分別乘上8、7、6、5、4、3、2、1，最後再加上末碼
    for (int i = 0; i < 8; i++)
        s += (num[i] - 48) * (8 - i);
    s += num[8] - 48;

    // 宣告變數c，代表檢查碼
    // 將10減去s的個位數後，即可得c
    int c = 10 - s % 10;
    // 檢查碼只有一位數，因此若c=10時，則檢查碼為0
    if (c == 10)
        c = 0;
    // 依據c值反推可能的出生縣市
    switch (c) {
    case 0:
        printf("BNZ");
        break;
    case 1:
        printf("AMW");
        break;
    case 2:
        printf("KLY");
        break;
    case 3:
        printf("JVX");
        break;
    case 4:
        printf("HU");
        break;
    case 5:
        printf("GT");
        break;
    case 6:
        printf("FS");
        break;
    case 7:
        printf("ER");
        break;
    case 8:
        printf("DOQ");
        break;
    case 9:
        printf("CIP");
        break;
    }
    return 0;
}
