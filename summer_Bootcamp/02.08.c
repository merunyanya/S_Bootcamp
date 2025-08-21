// 실수 2개를 입력받아 합과 차를 구해서 출력하는 프로그램을 작성하시오.

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void assignment0208();

int main()
{
	assignment0208();

	return 0;
}

void assignment0208()
{
	double a = 0, b = 0;

	printf("실수 2개?");
	scanf("%lf %lf", &a, &b);

	printf("%.6lf  + %.6lf = %.6lf\n", a, b, a + b);
	printf("%.6lf - %.6lf = %.6lf\n", a, b, a - b);

	return;
}