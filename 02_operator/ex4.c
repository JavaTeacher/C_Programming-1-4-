// 4. 연산자 (비트, 삼항)
#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 비트 논리 연산자
    int a = 8, b = 10;      // 0000 1000
                            // 0000 1010
    printf("%d\n", a & b);  // 8
    printf("%d\n", a | b);  // 10
    printf("%d\n", a ^ b);  // 0000 0010 (2)
    printf("%d\n", ~a);     // 11..1 1111 0111 (-9)
    // 00..0 0000 1001(2의 보수)

    // & : 특정 비트 확인
    printf("%s\n", (a & 1) ? "홀수" : "짝수");

    // | : 특정 비트 켜기
    a |= 1; // 1000 -> 1001
    printf("%d\n", a);

    // SWAP 처리
    // 1) temp 변수 이용
    a = 2, b = 3;
    int temp = a;
    a = b;      // a: 3
    b = temp;   // b: 2
    printf("%d, %d\n", a, b);
    
    // 2) xor 이용
    a ^= b;     // 0011 ^ 0010 = 0001(a)
    b ^= a;     // 0010 ^ 0001 = 0011(b)
    a ^= b;     // 0001 ^ 0011 = 0010(a)
    printf("%d, %d\n", a, b);

    // 3) 덧셈, 뺄셈 이용
    a = a + b;  // a: 5
    b = a - b;  // 5 - 3 = 2(b)
    a = a - b;  // 5 - 2 = 3(a)

    // 비트 이동 연산자
    a = 10;
    a <<= 1;     // a = a << 1;
    printf("%d\n", a);  // 20

    a >>= 1;
    printf("%d\n", a);  // 10

    char i = 65;    // 0100 0001
    printf("%d\n", i << 1); // 1000 0010

    char c = i << 1;
    printf("%d\n", c);

    // 삼항 연산자
    // (조건식) ? A : B;
    // 90점 이상이면 'A', 80점 이상이면 'B'
    // 70점 이상이면 'C', 60점 이상미면 'D'
    // 60점 미만이면 'E'
    int score = 90;
    char grade = (score >= 90) ? 'A' :
                 (score >= 80) ? 'B' :
                 (score >= 70) ? 'C' :
                 (score >= 60) ? 'D' : 'E';
    printf("%d점 %c등급\n", score, grade);

    return 0;
}
