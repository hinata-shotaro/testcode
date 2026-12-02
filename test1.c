/*基本操作・入出力・マクロ・条件分岐（真ルート）No.1〜26, 28〜30, 43, 50, 52*/

#include <stdio.h>
#define BONUS 10

int main() {
    int a;
    int b = 5;
    scanf("%d", &a);
    b = a + BONUS;
    printf("%d\n", b);

    if (a > 0) {
        b += 1;
    }

    if (a < 0) {
        b = 0;
    } else if (a == 10) {
        b = 100;
    }

    switch (b) {
        case 101:
            a = 1;
            break;
        default:
            a = 2;
            break;
    }
    return 0;
}