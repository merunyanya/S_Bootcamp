// 4단원 연산자 Assignment 05번 문제
// 반지름과 높이를 정수로 입력받아 원기둥의 부피를 구하는 프로그램을 작성하시오. 파이는 3.141592라고 한다.

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void assignment0405();

int main()
{
	assignment0405();
	return 0;
}

void assignment0405()
{
	int r = 0, h = 0;
	double PI = 3.141592;

	printf("반지름의 길이? ");
	scanf("%d", &r);

	printf("높이? ");
	scanf("%d", &h);

	double v = PI * ((double)r * r * h);

	printf("원기둥의 부피: %.6lf", v);

	return;
}