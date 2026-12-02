/*条件分岐（偽・elseルート）と関数呼び出し・return No.1, 3〜6, 8〜13, 21〜24, 26〜29, 31, 47, 52, 58*/

#include <stdio.h>

int calc(int p) {
    int local_v = p * 2;
    return local_v;
}

void log_val(int q) {
    printf("%d\n", q);
}

int main() {
    int x = 3;
    int res = 0;

    if (x > 10) {
        x = 99;
    } else {
        res = calc(x);
    }

    if (x == 1) {
        x = 0;
    } else if (x == 2) {
        x = 0;
    }

    log_val(res);
    return 0;
}
