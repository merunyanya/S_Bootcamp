// 8단원 포인터 Assignment 15번 문제
// 7장 선택 정렬 코드를 이용해서 정수형 배열을 정렬하는 sort_array 함수를 정의하시오.
// 작성자: 최정현, 작성일자: 25. 08. 04

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void assignment0815();

int main()
{
    assignment0815();
    return 0;
}

void sort_array(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int min_idx = i;
        for (int j = i + 1; j < size; j++)
        {
            if (arr[j] < arr[min_idx])
            {
                min_idx = j;
            }
        }

        int temp = arr[i];
        arr[i] = arr[min_idx];
        arr[min_idx] = temp;
    }
}

void assignment0815()
{
    int x[10];
    srand((unsigned)time(NULL));

    for (int i = 0; i < 10; i++)
    {
        x[i] = rand() % 100;
    }

    printf("정렬 전: ");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", x[i]);
    }
    printf("\n");

    sort_array(x, 10);

    printf("정렬 후: ");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", x[i]);
    }
    printf("\n");
}