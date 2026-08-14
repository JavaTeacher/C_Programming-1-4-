// 6. 데이터 입력
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int a, b, c;

    // 주소 연산자
    printf("%p, %p, %p\n", &a, &b, &c);

    scanf("%d%d", &a, &b);
    printf("%d, %d\n", a, b);

    // 10:20:30
    scanf("%d:%d:%d", &a, &b, &c);
    printf("%d시 %d분 %d초\n", a, b, c);

    int r = scanf("%d", &a);
    printf("%d\n", r);

    // %f, %lf 구분
    float f;
    double d;
    scanf("%f", &f);
    scanf("%lf", &d);
    printf("%f, %f\n", f, d);
    
    // %c 사용 시 주의하기
    char ch;
    // getchar();  // \n\n\n -> \n\n
    scanf(" %c", &ch);  // \n\n\na -> a
    printf("%c\n", ch);

    // 키(float, height)
    // 몸무게(double, weight)
    // 혈액형(char, blood_type)
    float height;
    double weight;
    char blood_type;

    scanf("%f", &height);
    scanf("%lf", &weight);
    scanf(" %c", &blood_type);

    printf("키: %.2fcm\n", height);
    printf("몸무게: %.2kg\n", weight);
    printf("혈액형: %c형\n", blood_type);

    return 0;
}
