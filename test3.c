/*ループ処理（for / while）と break / continue No.1〜11, 19〜22, 31〜36, 41〜42, 49, 52, 56*/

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