#include <stdio.h>
#pragma warning(disable: 4996)

int main(void)
{
    int a, b;

    printf("두 정수를 입력하세요: ");
    scanf("%d %d", &a, &b);

    if (b == 0) {
        printf("0으로 나눌 수 없습니다.\n");
        return 0;
    }

    printf("%d / %d = %d\n", a, b, a / b);              // 몫
    printf("%d %% %d = %d\n", a, b, a % b);             // 나머지
    printf("%d / %d = %.2f\n", a, b, (double)a / b);    // 실수 나눗셈 비교

    return 0;
}
