#include <stdio.h>
#pragma warning(disable: 4996)

int main(void)
{
    int money;

    printf("금액을 입력하세요: ");
    scanf("%d", &money);

    printf("50000원: %d장\n", money / 50000);
    money %= 50000;
    printf("10000원: %d장\n", money / 10000);
    money %= 10000;
    printf(" 5000원: %d장\n", money / 5000);
    money %= 5000;
    printf(" 1000원: %d장\n", money / 1000);
    money %= 1000;
    printf("  500원: %d개\n", money / 500);
    money %= 500;
    printf("  100원: %d개\n", money / 100);
    money %= 100;
    printf("   50원: %d개\n", money / 50);
    money %= 50;
    printf("   10원: %d개\n", money / 10);
    money %= 10;
    printf("    1원: %d개\n", money);

    return 0;
}
