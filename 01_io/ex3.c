// 3. 필드 옵션을 이용한 출력
#include <stdio.h>

int main(int argc, char const *argv[])
{
    printf("12345678901234567890\n");
    printf("%10d\n", 123);  // 123, 10칸 확보, 오른쪽 정렬
    printf("%-10d\n", 123);  // 123, 10칸 확보, 왼쪽 정렬

    printf("%.2f\n", 3.14);
    printf("%10.2f\n", 3.14);
    printf("|%-10.2f|\n", 3.14);
    printf("%.2f\n", 3.141592);
    printf("%.3f\n", 3.141592);

    // apple을 10칸 확보하고 오른쪽 정렬
    printf("%10s\n", "apple");
    printf("%-10s\n", "apple");

    // UTF-8 인코딩에서는 한글 1자당 3바이트
    printf("|%5s|\n", "가나다");

    // Kor Math Eng Tot Avg : 10칸씩 확보
    // 100   90  80  280 90
    printf("%10s %10s %10s %10s %10s\n", \
        "Kor", "Math", "Eng", "Tot", "Avg");
    printf("%10d %10d %10d %10d %10.2f\n", \
        100, 95, 80, 100 + 95 + 80, \
        (100 + 95 + 80) / 3.0);

    printf("%05d\n", 123);  // __123

    return 0;
}
