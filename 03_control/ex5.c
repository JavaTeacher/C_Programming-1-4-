// 5. 반복문 - for문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 구구단 출력
    // 2 * 1 = 2  ... 2 * 9 = 18
    // ..
    // 9 * 1 = 9  ... 9 * 9 = 81
    for (int i = 2; i <= 9; i++)
    {
        for (int j = 1; j <= 9; j++)
        {
            printf("%d * %d = %2d\t", i, j, i * j);
        }
        printf("\n");
    }

    // 각 자릿수의 합
    // 12345 => 15
    int num;
    int sum = 0;
    printf("숫자 입력 => ");
    scanf("%d", &num);

    for (; num > 0; num /= 10)
    {
        sum += num % 10;    // 12345 -> 1234 -> 123 -> 12 -> 1 -> 0
    }
    printf("sum: %d\n", sum);

    // 별표 삼각형 출력1
    // *
    // **
    // ***
    // ****
    // *****
    int n = 5;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    // 별표 삼각형 출력2
    // *****
    // ****
    // ***
    // **
    // *
    // i = 1이면 j = 5, i = 2이면 j = 4, ... i = 5이면 j = 1
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= (6 - i); j++)
        {
            printf("*");
        }
        printf("\n");
    }

    // 별표 삼각형 출력3
    //     *
    //    **
    //   ***
    //  ****
    // *****
    for (int i = 1; i <= n; i++)
    {
        for (int j = n - i; j > 0; j--)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

//        *
//       ***
//      *****
//     *******
//    *********

    return 0;
}
