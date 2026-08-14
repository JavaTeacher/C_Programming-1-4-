// 2. 형식 지정자를 이용한 출력
#include <stdio.h>

int main(int argc, char const *argv[])
{
    
    printf("%d\n", 10); // 부호있는 10진 정수
    printf("%d\n", -10);
    printf("%d + %d = %d\n", 10, 20, 10 + 20);

    printf("%u\n", 10); // 부호없는 10진 정수
    printf("%u\n", -10);

    printf("%o\n", 10); // 8진수
    printf("%x\n", 10); // 16진수(소문자)
    printf("%X\n", 10); // 16진수(대문자)

    printf("%f\n", 3.14);
    printf("%.2f\n", 3.14);

    // 'A', "hi"
    printf("%c\n", 'A');
    printf("%s\n", "hi");
//     printf("%c\n", "hi");
    printf("%s\n", "가");

    printf("%p\n", main);
    printf("%%\n");

    printf("%c\n", 65); // A
    printf("%d\n", 'A'); // 65
    printf("%d\n", 'a'); // 97
    printf("%d\n", '0'); // 48
    
    printf("%d\n", 'A' + 1);    // 66
    printf("%c\n", 'A' + 1);    // B
    printf("%d\n", 'Z' - 'A' + 1);    // 26

    printf("%d\n", 'a' - 'A');
    printf("%c\n", 'a' - 32);
    printf("%d\n", '5' - '0');

    return 0;
}

