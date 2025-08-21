// 13단원 전처리기와 분할 컴파일 Assignment 02번 문제
// 배열 전체를 특정 값으로 채우는 FILL_ARRAY(arr, size, value) 함수 매크로와 int 배열의 원소를 출력하는 PRINT_ARRAY(arr, size) 함수를 정의하시오.
// 작성자: 최정현, 작성일자: 25. 08. 21

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void assignment1302();

int main()
{
    assignment1302();
    return 0;
}

#define FILL_ARRAY(arr, size, value) \
    for (int i = 0; i < size; i++) arr[i] = value;


#define PRINT_ARRAY(arr, size) \
    for (int i = 0; i < size; i++) printf("%d ", arr[i]); \
    printf("\n");

void assignment1302()
{
    int arr[10];
    int value;

    printf("정수 배열의 초기값? ");
    scanf("%d", &value);

    FILL_ARRAY(arr, 10, value);
    printf("\n[x] ");
    PRINT_ARRAY(arr, 10);
}
