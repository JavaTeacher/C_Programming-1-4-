// 4. 반복문 : do~while문
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char const *argv[])
{
    // // 메뉴 선택
    // int menu = 0;
    // int chicken = 0, beef = 0, kimbap = 0;

    // printf("1. 치킨\n");    // 치킨 선택
    // printf("2. 소고기\n");
    // printf("3. 김밥\n");
    // printf("9. 종료\n");    // 치킨: 2개, 소고기: 3개 주문완료

    // do
    // {
    //     printf("메뉴입력 => ");
    //     scanf("%d", &menu);

    //     switch (menu)
    //     {
    //         case 1: printf("치킨 선택\n"); chicken++; break;
    //         case 2: printf("소고기 선택\n"); beef++; break;
    //         case 3: printf("김밥 선택\n"); kimbap++; break;
    //         case 9: printf("치킨 %d개, 소고기 %d개, 김밥 %d 주문 완료\n",
    //                 chicken, beef, kimbap); break;
    //         default: printf("없는 메뉴\n");
    //     }
    // } while (menu != 9);

    // 숫자 맞추기 게임
    int answer, guess, cnt = 0;
    srand(time(NULL));

    // for (int i = 0; i < 5; i++)
    // {
    //     answer = rand() % 100 + 1;  // 0~9 -> 1~10까지 중 숫자
    //     printf("%d\n", answer);
    // }

    answer = rand() % 100 + 1;

    // guess < answer : 더 큰 숫자입니다.
    // guess > answer : 더 작은 숫자입니다.
    // guest == answer : 정답입니다.
    do
    {
        printf("숫자 입력 => ");
        scanf("%d", &guess);

        if (guess < answer) {
            printf("더 큰 숫자입니다.\n");
            cnt++;
        } else if (guess > answer) {
            printf("더 작은 숫자입니다.\n");
            cnt++;
        } else printf("정답입니다.\n");

        if (cnt == 5) {
            printf("다음 기회에\n");
            break;
        }
    } while (guess != answer);

    return 0;
}
