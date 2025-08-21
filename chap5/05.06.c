// 5단원 제어문 Assignment 06번 문제
// 면적을 입력받아 평은 제곱미터로, 제곱미터는 평으로 변환하는 프로그램을 작성하시오.

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void assignment0506();

int main()
{
    assignment0506();
    return 0;
}

void assignment0506()
{
    double value;
    char op;

    printf("변환하고자 하는 넓이 값과 단위를 입력하세요 (예: 10 m 또는 5 p): ");
    scanf("%lf %c", &value, &op);

    switch (op)
    {
    case 'm': // 제곱미터 -> 평
        printf("%.2lf 제곱미터 == %.2lf 평\n", value, value * 0.3025);
        break;

    case 'p': // 평 -> 제곱미터
        printf("%.2lf 평 == %.2lf 제곱미터\n", value, value / 0.3025);
        break;

    default:
        printf("잘못된 단위입니다. 'm' 또는 'p' 중 하나를 입력하세요.\n");
        break;
    }
}