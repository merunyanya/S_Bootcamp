// 3단원 데이터형과 변수 Assignment 05번 문제
// 길이를 인치로 입력받아 센티미터로 변환하는 프로그램을 작성하시오.

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void assignment0305();

int main()
{
	assignment0305();
	return 0;
}

void assignment0305()
{
	double in = 0;

	printf("길이(inch)?");
	scanf("%lf", &in);

	printf("%.6lf inch = %.6lf cm", in, in * 2.54);

	return;
}