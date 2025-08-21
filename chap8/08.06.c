// 8단원 포인터 Assignment 6번 문제
// 정수형 배열에 대하여 배열의 원소 중 최댓값과 최솟값을 찾는 get_min_max 함수를 정의하시오.
// 작성자: 최정현, 작성일자: 25. 08. 04

#include <stdio.h>

void assignment0806();

int main()
{
    assignment0806();
    return 0;
}

void get_min_max(int arr[], int size, int* min, int* max)
{
    *min = arr[0];
    *max = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] < *min) *min = arr[i];
        if (arr[i] > *max) *max = arr[i];
    }
}

void assignment0806()
{
    int x[10] = { 23, 45, 62, 12, 99, 83, 23, 50, 72, 37 };
    int min_val, max_val;

    printf("배열: ");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", x[i]);
    }
    printf("\n");

    get_min_max(x, 10, &min_val, &max_val);

    printf("최댓값: %d\n", max_val);
    printf("최솟값: %d\n", min_val);
}