// 2단원 C프로그램의 기본 Assignment 03번 문제
// 날짜를 연, 월, 일로 입력받아서 출력하는 프로그램을 작성하시오.

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

void assignment0203();

int main()
{
	setlocale(LC_ALL, "");
	assignment0203();

	return 0;
}

void assignment0203()
{

	int year = 0, month = 0, date = 0;

	printf("연?");
	scanf("%d", &year);

	printf("월?");
	scanf("%d", &month);

	printf("일?");
	scanf("%d", &date);

	printf("입력한 날짜는 %d년 %d월 %d일 입니다.", year, month, date);
}