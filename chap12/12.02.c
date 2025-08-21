// 12단원 표준 입출력과 파일 입출력 Assignment 02번 문제
// 텍스트 파일의 이름을 입력받아서 파일 내의 모든 문자를 소문자로 변환해 출력하는 프로그램을 작성하시오.
// 작성자: 최정현, 작성일자: 25. 08. 21

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <ctype.h>

void assignment1202();

int main()
{
    assignment1202();
    return 0;
}

void assignment1202()
{
    char filename[100];
    FILE* fp;
    int ch;

    printf("파일명? ");
    scanf_s("%s", filename, 100);  

    fp = fopen(filename, "r");
    if (fp == NULL)
    {
        printf("파일을 열 수 없습니다: %s\n", filename);
        return;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(tolower(ch));
    }

    fclose(fp);
}