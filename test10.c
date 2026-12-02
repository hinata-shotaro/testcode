/*条件判定演算子・複数 else-if・特殊 for 文 (tc06.c)No.1, 3〜6, 8〜13, 23〜32, 36〜40, 52, 54, 58〜60*/
# include<stdio.h>

int main() {
    int a = 5;
    int b = 10;
    int i = 0;

    // 13行目: 比較演算子 (a<b, a<=b, a>b, a>=b, a==b, a!=b)
    if (a < b) { i = 1; }
    if (a <= b) { i = 2; }
    if (a > b) { i = 3; }
    if (a >= b) { i = 4; }
    if (a == b) { i = 5; }
    if (a != b) { i = 6; }

    // 14行目: 論理演算子 (a&&b, a||b)
    if (a && b) { i = 7; }
    if (a || b) { i = 8; }

    // 15行目: 条件判定が式の形
    if ((a + 5) == b) {
        i = 9;
    }

    // 16行目: else-if が複数ある場合
    if (a == 1) {
        i = 10;
    } else if (a == 2) {
        i = 11;
    } else if (a == 5) {
        i = 12;
    } else {
        i = 13;
    }

    // 17-18行目: for文の第1引数が「i=変数」、第3引数がインクリメント以外（i+=2）
    for (i = a; i < b; i += 2) {
        a = a + 1;
    }

    return 0;
}
