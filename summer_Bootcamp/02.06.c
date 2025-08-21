// 2단원 C프로그램의 기본 Assignment 06번 문제
// 옷 사이즈를 선택하게 하고 선택된 사이즈를 출력하는 프로그램을 작성하시오.

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void assignment0206();

int main()
{
	assignment0206();
	return 0;
}

void assignment0206()
{
	char sm, mi, la;

	printf("옷 사이즈 (S, M, L)?");
	scanf("%c", &sm, &mi, &la);

	printf("%c 사이즈를 선택했습니다.", sm, mi, la);

	return;
}