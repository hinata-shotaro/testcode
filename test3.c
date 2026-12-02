/*ループ処理（for / while）と break / continue No.1, 3〜6, 8〜13, 23〜26, 36〜38, 41〜43, 48〜49, 51, 54, 58*/

#include <stdio.h>

int main() {
    int i;
    int sum = 0;

    for (i = 0; i < 5; i++) {
        if (i == 1) {
            continue;
        }
        if (i == 3) {
            break;
        }
        sum += i;
    }

    int w = 0;
    while (w < 2) {
        w++;
    }
    return 0;
}
