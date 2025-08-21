// 6단원 함수 Assignment 10번 문제
// 표준 c라이브러리의 rand 함수를 이용해서 0에서 (N - 1) 사이에 있는 임의의 정수를 리턴하는 random 함수를 정의하시오.
// 이를 이용하여 0 ~ 99 범위에 있는 임의의 정수 10개를 생성하고 그 합계를 구하는 프로그램을 작성하시오.
// 작성자: 최정현, 작성 일자: 25. 07. 19

#define _CRT_SECURE_NO_WARNINGS
#define COUNT 10
#define RANGE 100

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getRandomNumber(int range);
void generateRandomNumbers(int arr[], int count, int range);
void printNumbers(int arr[], int count);
int getSum(int arr[], int count);
void assignment0610();

int main()
{
    assignment0610();
    return 0;
}

// 함수 이름: int getRandomNumber
// 함수 기능: 0부터 N-1 사이의 임의의 정수 생성
int getRandomNumber(int range) {
    return rand() % range;
}

// 함수 이름: void generateRandomNumbers
// 함수 기능: N개의 0~(range-1) 사이의 임의의 정수를 생성하여 배열에 저장함.
void generateRandomNumbers(int arr[], int count, int range)
{
    for (int i = 0; i < count; i++)
    {
        arr[i] = getRandomNumber(range);
    }
}

// 함수 이름: void printNumbers
// 함수 기능: 배열에 저장된 숫자들을 출력
void printNumbers(int arr[], int count)
{
    printf("생성된 숫자들: ");
    for (int i = 0; i < count; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// 배열에 저장된 숫자들의 합을 계산
int getSum(int arr[], int count)
{
    int sum = 0;
    for (int i = 0; i < count; i++)
    {
        sum += arr[i];
    }
    return sum;
}

// 함수 이름: void assignment0610 
// 함수 기능: 메인 문제 해결 함수
void assignment0610()
{
    int numbers[COUNT];


    srand((unsigned)time(NULL));


    generateRandomNumbers(numbers, COUNT, RANGE);
    printNumbers(numbers, COUNT);

    int total = getSum(numbers, COUNT);
    printf("합계: %d\n", total);
}