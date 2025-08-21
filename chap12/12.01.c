// 12단원 표준 입출력과 파일 입출력 Assignment 01번 문제
// 텍스트 파일의 이름을 입력받아서 파일의 내용을 라인 번호와 함께 출력하는 프로그램을 작성하시오.
// 작성자: 최정현, 작성일자: 25. 08. 21

#include <stdio.h>
#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#define _CRT_SECURE_NO_WARNINGS

void assignment1201();

int main() 
{
    assignment1201();
    return 0;
}

void assignment1201()
{
    char filename[100];
    FILE* fp;
    char line[256];
    int lineNumber = 1;

    printf("파일명? ");
    scanf_s("%s", filename, 100);  

    if (fopen_s(&fp, filename, "r") != 0)
    {
        printf("파일을 열 수 없습니다: %s\n", filename);
        return;
    }

    while (fgets(line, sizeof(line), fp) != NULL) 
    {
        printf("%d: %s", lineNumber, line);
        lineNumber++;
    }

    fclose(fp);
}