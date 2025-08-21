// 4단원 연산자 Assignment 10번 문제
// 항공권 예약 시 여정의 총 소요시간을 시간 단위로 입력받아서 며칠 몇 시간 몇 분인지 출력하는 프로그램을 작성하시오,

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void assignment0410();

int main()
{
	assignment0410();
	return 0;
}

void assignment0410()
{
	double time = 0;


	printf("비행 소요시간(시간)? ");
	scanf("%lf", &time);

	int day = (int)time / 24;
	int H = (int)time % 24;
	int M = (int)((time - (int)time) * 60);

	printf("비행 소요시간은 %d일 %d시간 %d분 입니다.", day, H, M);
}