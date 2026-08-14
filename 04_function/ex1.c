// 1. 함수 - 기본
#include <stdio.h>
#include <ctype.h>
#include "myheader.h"

int main(int argc, char const *argv[])
{
    // 사칙연산 함수 작성
    printf("%d\n", add(5, 2));
    printf("%d\n", sub(5, 2));
    printf("%d\n", mul(5, 2));
    printf("%.1f\n", div(5, 2));  // 2.5

    // 입력 문자 식별
    char c;
    printf("문자 입력 => ");
    scanf("%c", &c);

    // is_alpha(c) : 알파벳이면 1, 아니면 0
    // is_number(c) : 숫자면 1, 아니면 0
    // 그 외는 기타문자
    if (is_alpha(c)) printf("알파벳\n");
    else if (is_number(c)) printf("숫자\n");
    else printf("기타문자\n");

    if (isalpha(c)) printf("알파벳\n");
    else if (isdigit(c)) printf("숫자\n");
    else printf("기타문자\n");

    return 0;
}

int is_alpha(char c)
{
    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
        return 1;
    return 0;
}

int is_number(char c)
{
    if (c >= '0' && c <= '9')
        return 1;
    return 0;
}

int add(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}

int mul(int a, int b)
{
    return a * b;
}

double div(int a, int b)
{
    return (double)a / b;
}