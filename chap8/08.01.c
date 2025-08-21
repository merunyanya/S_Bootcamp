// 8단원 포인터 Assignment 1번 문제
// 크기가 3인 double형 배열의 모든 원소의 주소를 출력하는 프로그램을 작성하시오. 주소 구하기 연산자 사용 금지.
// 작성자: 최정현, 작성일자: 25. 08. 04

#include <stdio.h>


void assignment0801();

int main()
{
    assignment0801();
    return 0;
}

void assignment0801()
{
    double x[3] = { 1.1, 2.2, 3.3 };


    for (int i = 0; i < 3; i++)
    {
        printf("x[%d]의 주소: %p\n", i, (x + i));
    }
}