// 3단원 데이터형과 변수 Assignment 08번 문제
// 길이를 야드로 입력받아 미터로 변환해서 출력하는 프로그램을 작성하시오.

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void assignment0308();

int main()
{
	assignment0308();

	return 0;
}

void assignment0308()
{
	double yd;

	printf("길이(yd)? ");
	scanf("%lf", &yd);

	printf("%.6lf yd = %.6lf m", yd, yd * 0.9144);

	return;
}