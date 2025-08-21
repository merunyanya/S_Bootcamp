// 7단원 배열 Assignment 3번 문제
// 특정 값으로 초기화된 정수형 배열에 대하여 배열의 원소 중 최댓값과 최솟값을 찾아서 출력하는 프로그램을 작성하시오.
// 작성자: 최정현, 작성일자: 25. 07. 24

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void assignment0703();

int main()
{
    assignment0703();
    return 0;
}


// 함수 이름: assignment0703()
// 함수 기능: 배열 중 최댓값과 최솟값을 찾아서 출력, 배열 출력
void assignment0703()
{
    int num[10] = { 23, 45, 62, 12, 99, 83, 23, 50, 72, 37 };
    int max = num[0];
    int min = num[0];
    int i = 0, j = 0;

    printf("배열: ");
    for (i = 0; i < 10; i++)
    {
        printf("%d ", num[i]);
    }
    printf("\n");

    for (i = 1; i < 10; i++)
    {
        if (num[i] > max)
        {
            max = num[i];
        }
        if (num[i] < min)
        {
            min = num[i];
        }
    }
    printf("최댓값: %d\n", max);
    printf("최솟값: %d\n", min);

    return;
}