// 13단원 전처리기와 분할 컴파일 Assignment 05번 문제
// RGB 색상으로부터 red, green, blue 값을 각각 추출하는 GET_RED, GET_GREEN, GET_BLUE 함수 매크로를 정의하시오.
// 작성자: 최정현, 작성일자: 25. 08. 21

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

#define GET_RED(rgb)   ((rgb >> 16) & 0xFF)
#define GET_GREEN(rgb) ((rgb >> 8) & 0xFF)
#define GET_BLUE(rgb)  ((rgb) & 0xFF)

void assignment1305();

int main()
{
    assignment1305();
    return 0;
}

void assignment1305()
{
    unsigned int rgb;

    printf("RGB 색상? ");
    scanf("%x", &rgb);  

    printf("RGB %06X의 red: %d, green: %d, blue: %d.\n",
        rgb,
        GET_RED(rgb),
        GET_GREEN(rgb),
        GET_BLUE(rgb));
}
