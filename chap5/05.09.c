// 5단원 제어문 Assignment 09번 문제
// 금액과 절사 단위를 입력받아 절사 기능을 처리하는 프로그램을 작성하시오.

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

void assignment0509();

int main()
{
    assignment0509();
    return 0;
}

void assignment0509()
{
    int money = 0;
    int num = 0, unit = 0;

    printf("금액? ");
    scanf("%d", &money);

    printf("절사단위 (10의 지수승)? ");
    scanf("%d", &num);

    unit = pow(10, num);

    if (money % unit != 0)
    {
        money = money - (money % unit);
    }

    printf("금액(%d 미만 절사): %d\n", unit, money);
    return 0;
}