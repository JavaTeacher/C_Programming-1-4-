// 3. 반복문 - while문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 1~n까지의 합
    int sum = 0;
    int i = 1, n = 100;

    while (i <= n)
    {
        sum += i;
        i++;
    }
    printf("sum: %d\n", sum);

    // 소문자, 대문자, 숫자 갯수
    // abcDE1234 : 소문자 3개, 대문자 2개, 숫자 4개
    char c;
    scanf(" %c", &c);

    int upper_cnt = 0, lower_cnt = 0, num_cnt = 0;
    while (c != '\n')
    {
        if (c >= 'a' && c <= 'z') lower_cnt++;
        else if (c >= 'A' && c <= 'Z') upper_cnt++;
        else if (c >= '0' && c <= '9') num_cnt++;
        scanf("%c", &c);
    }
    printf("소문자:%d, 대문자:%d, 숫자:%d\n", 
            lower_cnt, upper_cnt, num_cnt);

    // 메뉴 선택
    int menu = 0;
    int chicken = 0, beef = 0, kimbap = 0;

    printf("1. 치킨\n");    // 치킨 선택
    printf("2. 소고기\n");
    printf("3. 김밥\n");
    printf("9. 종료\n");    // 치킨: 2개, 소고기: 3개 주문완료

    // while (menu != 9)
    while (1)
    {
        printf("메뉴입력 => ");
        scanf("%d", &menu);
        
        switch (menu)
        {
            case 1: printf("치킨 선택\n"); chicken++; break;
            case 2: printf("소고기 선택\n"); beef++; break;
            case 3: printf("김밥 선택\n"); kimbap++; break;
            case 9: printf("치킨 %d개, 소고기 %d개, 김밥 %d 주문 완료\n", 
                    chicken, beef, kimbap); break;
            default: printf("없는 메뉴\n");
        }
        if (menu == 9) break;
    }
    return 0;
}
