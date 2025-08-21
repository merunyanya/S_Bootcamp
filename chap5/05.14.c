// 5단원 제어문 Assignment 14번 문제
// 고속도로 구간 단속 시스템 만들기

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void assignment0514();

int main()
{
    assignment0514();
    return 0;
}

void assignment0514()
{
    int Duration = 0;
    double Mileage = 0, speed = 0;

    printf("구간 단속 소요 시간(분)? ");
    scanf("%d", &Duration);

    printf("구간 단속 주행 거리(km)? ");
    scanf("%lf", &Mileage);

    speed = (Mileage / Duration) * 60;

    if (speed > 100)
    {
        printf("평균 속력은 %.1lf km/h입니다. 구간 단속 과속입니다.", speed);

    }
    else
    {
        printf("정상 속도입니다. \n");
    }
    return 0;
}