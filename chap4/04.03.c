// 4단원 연산자 Assignment 03번 문제
// 질량과 부피를 실수로 입력받아 밀도를 구하는 프로그램을 작성하시오. 질량은 g 단위로, 부피는 cm(3)단위로 입력.

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void assignment0403();

int main()
{
	assignment0403();
	return 0;
}

void assignment0403()
{
	double g = 0, cm = 0;

	printf("질량(g)? ");
	scanf("%lf", &g);

	printf("부피(세제곱센티미터)? ");
	scanf("%lf", &cm);

	double gCm = g / cm;

	printf("%.6lf", gCm);

	return;
}