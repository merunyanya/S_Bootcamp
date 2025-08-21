// 3단원 데이터형과 변수 Assignment 11번 문제
// 원/달러 환율과 원화를 입력받아 몇 달러인지 출력하는 프로그램을 작성하시오.

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void assignment0311();

int main()
{
	assignment0311();
	return 0;
}

void assignment0311()
{
	int KRW = 0;
	int re = 0;

	printf("KRW? ");
	scanf("%d", &KRW);

	printf("원/달러 환율? ");
	scanf("%d", &re);

	double usd = (double)KRW / (double)re;

	printf("KRW %d = USD %.2lf", KRW, usd);

	return;
}