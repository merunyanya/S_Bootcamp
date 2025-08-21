// 7단원 배열 Assignment 7번 문제
// 정수형 배열의 모든 원소를 특정 값으로 채우는 fill_array 함수를 작성하시오.
// 작성자: 최정현, 작성일자: 25. 07. 24

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void assignment0707();
int fill_array(int arr[], int size, int value);

int main()
{
    assignment0707();
    return 0;
}

// 함수 이름: fill_array
// 함수 기능: 배열을 특정 값으로 채움
int fill_array(int arr[], int size, int value)
{
    for (int i = 0; i < size; i++)
    {
        arr[i] = value;
    }
}


// 함수 이름: assignment0707()
// 함수 기능: 배열이 5로 채워지고 출력
void assignment0707()
{
    int num[20];

    fill_array(num, 20, 5);

    printf("배열 내용: ");
    for (int i = 0; i < 20; i++) {
        printf("%d ", num[i]);
    }
    printf("\n");

    return;
}