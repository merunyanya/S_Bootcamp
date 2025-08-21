// 13단원 전처리기와 분할 컴파일 Assignment 09번 문제
// 점의 좌표를 나타내는 POINT 구조체와 구조체를 매개변수로 전달받는 print_point, set_point, get_length, is_equal_point 등의 함수에 대해서,
// 점의 좌표가 정수인 경우와 실수인 경우를 하나의 소스 파일로 처리할 수 있도록 코드를 작성하시오.
// 작성자: 최정현, 작성일자: 25. 08. 21

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

// 좌표 타입 선택: 정수 좌표를 사용하려면 아래 줄을 주석 해제하세요
// #define USE_INT_COORD


#ifdef USE_INT_COORD
typedef int COORD;
#define FORMAT_SPECIFIER "%d"
#else
typedef double COORD;
#define FORMAT_SPECIFIER "%.2f"
#endif


void assignment1309();


int main()
{
    assignment1309();
    return 0;
}


typedef struct
{
    COORD x;
    COORD y;
} POINT;


void print_point(POINT p) 
{
    printf("(" FORMAT_SPECIFIER ", " FORMAT_SPECIFIER ")", p.x, p.y);
}


POINT set_point(COORD x, COORD y) 
{
    POINT p;
    p.x = x;
    p.y = y;
    return p;
}


double get_length(POINT p1, POINT p2) 
{
    double dx = (double)(p1.x - p2.x);
    double dy = (double)(p1.y - p2.y);
    return sqrt(dx * dx + dy * dy);
}


int is_equal_point(POINT p1, POINT p2)
{
    return (p1.x == p2.x) && (p1.y == p2.y);
}


void assignment1309()
{
    POINT p1, p2;
    COORD x, y;

    printf("점의 좌표? ");
    scanf(FORMAT_SPECIFIER, &x);
    scanf(FORMAT_SPECIFIER, &y);
    p1 = set_point(x, y);

    printf("점의 좌표? ");
    scanf(FORMAT_SPECIFIER, &x);
    scanf(FORMAT_SPECIFIER, &y);
    p2 = set_point(x, y);

    print_point(p1);
    printf("과 ");
    print_point(p2);
    printf("사이의 거리 : %f\n", get_length(p1, p2));
}
