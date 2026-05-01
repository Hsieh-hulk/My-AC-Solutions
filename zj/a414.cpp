#include <stdio.h>

int main() {
    int N;
    while (scanf("%d", &N) && N != 0) {
        int times = 0;
        while (N & 1) {
            times++;
            N >>= 1;
        }
        printf("%d\n", times);
    }
}
