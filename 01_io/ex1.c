// 1. 기본 출력
#include <stdio.h>

int main()
{
    printf("1401\n고희성\n");

    // gcc 컴파일 하기
    // gcc -c ex1.c -> ex1.o
    // gcc ex1.o -o ex1 -> ex1.exe
    // gcc ex1.c -o ex1 -> ex1.exe

    // Escape 문자
    printf("12345678901234567890\n");
    printf("a\tb\tc\n");
    printf("aa\tbb\tcc\n");
    // 학번: '1401'
    // 이름: "홍길동"
    printf("학번: \'1401\'\n");
    printf("이름: \"홍길동\"\n");

    // 학번: (\1401\)
    printf("학번: \\1401\\");
    return 0;

    // C 실습 사이트
    // 1. 코드업(codeup.kr)
    // 2. 프로그래머스
    // 3. 백준
}


