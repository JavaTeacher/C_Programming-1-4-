// 2. 조건문 - switch~case문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 등급 출력
    int score = 90;
    char grade;

    switch (score / 10)
    {
    case 10:
    case 9:
        grade = 'A';
        break;
    case 8:
        grade = 'B';
        break;
    case 7:
        grade = 'C';
        break;
    case 6:
        grade = 'D';
        break;
    default:
        grade = 'F';
    }
    printf("%d점 %c등급\n", score, grade);

    // 사칙 연산
    char op;
    int op1, op2, result;

    printf("연산식 입력 (2 + 3) => ");
    scanf("%d %c %d", &op1, &op, &op2);

    switch(op)
    {
    case '+':
        result = op1 + op2;
        break;
    case '-':
        result = op1 - op2;
        break;
    case '*':
        result = op1 * op2;
        break;
    case '/':
        if (op2 != 0)
            result = op1 / op2;
        else
            printf("0으로 나눌 수 없음\n");
        break;
    case '%':
        result = op1 % op2;
        break;
    }
    printf("%d %c %d = %d\n", op1, op, op2, result);

    // 메뉴 선택
    int menu;

    printf("1. 떡볶이\n");
    printf("2. 짜장면\n");
    printf("3. 치킨\n");
    scanf("%d", &menu);

    switch(menu)
    {
    case 1:
        printf("떡볶이 선택\n");
        break;
    case 2:
        printf("짜장면 선택\n");
        break;
    case 3:
        printf("치킨 선택\n");
        break;
    default:
        printf("없는 메뉴\n");
    }

    // 상태 처리
    // switch(state)
    // {
    //     case INIT: init(); break;
    //     case RUN: run(); break;
    //     case ERROR: error(); break;
    // }
    return 0;
}
