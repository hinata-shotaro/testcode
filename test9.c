/*各種演算子と多項計算No.1, 3〜6, 8〜15, 51〜57*/
# include<stdio.h>

int main() {
    int a = 10;
    int b = 3;
    int res = 0;

    // 4-5行目: 2項以上の計算
    res = a + b * 2 - 1;

    // 6行目: インクリメント・デクリメント（後置・前置）
    a++;
    a--;
    ++a;
    --a;

    // 7行目: 四則演算・剰余 (a*b, a+b, a-b, a/b, a%b)
    res = a * b;
    res = a + b;
    res = a - b;
    res = a / b;
    res = a % b;

    // 8行目: ビットシフト (a<<b, a>>b)
    res = a << b;
    res = a >> b;

    // 9行目: 算術・剰余の複合代入 (a*=b, a+=b, a-=b, a/=b, a%=b)
    a *= b;
    a += b;
    a -= b;
    a /= b;
    a %= b;

    // 10行目: ビットシフトの複合代入 (a<<=b, a>>=b)
    a = 8;
    a <<= b;
    a >>= b;

    // 11行目: ビット演算 (a&b, a^b, a|b)
    res = a & b;
    res = a ^ b;
    res = a | b;

    // 12行目: ビット演算の複合代入 (a&=b, a^=b, a|=b)
    a &= b;
    a ^= b;
    a |= b;

    return 0;
}
