// 11단원 동적 메모리 Assignment 09번 문제
// 영화 제목을 저장하는 문장열 배열이 있을 때, 문자열 배열을 qsort 함수를 이용해서 오름차순으로 정렬하는 프로그램을 작성하시오.
// 작성자: 최정현, 작성일자: 25. 08. 14

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define _CRT_SECURE_NO_WARNINGS
#define SIZE 5  

void assignment1109();

int main() 
{
    assignment1109();
    return 0;
}

int compare(const void* a, const void* b) 
{
    return strcmp(*(const char**)a, *(const char**)b);
}

void assignment1109()
{
    char* movies[SIZE] =
    {
        "Avengers",
        "MI:Fallout",
        "Ant-Man",
        "Bohemian Rhapsody",
        "Insidious"
    };

    printf("<<정렬 전>>\n");
    for (int i = 0; i < SIZE; i++)
    {
        printf("%s\n", movies[i]);
    }

    qsort(movies, SIZE, sizeof(char*), compare);

    printf("\n<<정렬 후>>\n");
    for (int i = 0; i < SIZE; i++) 
    {
        printf("%s\n", movies[i]);
    }
}
