// 6단원 함수 Assignment 11번 문제
// 연산자와 2개의 피연산자를 인자로 받아와서 사칙연산을 수행하는 calculator 함수를 작성하시오.
// 작성자: 최정현, 작성일자: 25. 07. 24

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


float calculator(char operator, float operand1, float operand2);
int is_leap_year(int year);
void print_leap_years(int start, int end);
void assignment0611();

int main()
{
    assignment0611();
    return 0;
}

// 함수 이름: float calculator
// 함수 기능: 사칙연산을 수행하는 함수
float calculator(char operator, float operand1, float operand2)
{
    switch (operator)
    {
    case '+': return operand1 + operand2;
    case '-': return operand1 - operand2;
    case '*': return operand1 * operand2;
    case '/':
        if (operand2 != 0) return operand1 / operand2;
        else
        {
            printf("0으로 나눌 수 없습니다.\n");
            return 0;
        }
    default:
        printf("잘못된 연산자입니다.\n");
        return 0;
    }
}

// 함수 이름: int is_leap_year 
// 함수 기능: 윤년인지 판단하는 함수
int is_leap_year(int year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

// 함수 이름: void print_leap_years
// 함수 기능: 윤년 출력 함수
void print_leap_years(int start, int end)
{
    printf("%d~%d 사이의 윤년:\n", start, end);
    for (int year = start; year <= end; year++)
    {
        if (is_leap_year(year))
        {
            printf("%d ", year);
        }
    }
    printf("\n");
}

// 함수 이름: void assignment0611
// 함수 기능: 메인 문제 해결 함수
void assignment0611()
{
    char op;
    float a, b;


    while (1) {
        printf("수식 (0 0 0 입력 시 종료): ");
        scanf(" %f %c %f", &a, &op, &b);


        if (a == 0 && b == 0 && op == '0')
        {
            break;
        }


        float result = calculator(op, a, b);
        printf("%.6f\n", result);
    }

    print_leap_years(2000, 2100);
}