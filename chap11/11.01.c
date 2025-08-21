// 11단원 동적 메모리 Assignment 01번 문제
// 정수를 매개변수로 전달해서 정수에 있는 숫자의 계수를 구하는 count_digits 함수를 재귀 함수로 정의하시오.
// 작성자: 최정현, 작성일자: 25. 08. 14

#include <stdio.h>
#define _CRT_SECURE_NO_WARNINGS

void assignment1101();

int main()
{
    assignment1101();
    return 0;
}

int count_digits(int n) 
{
    if (n == 0)
        return 1;
    if (n < 10)
        return 1;
    return 1 + count_digits(n / 10);
}


void assignment1101() 
{
    int num;
    printf("정수? ");
    scanf_s("%d", &num);

    int result = count_digits(num);
    printf("count of digits: %d\n", result);
}


