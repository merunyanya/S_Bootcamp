// 6단원 함수 Assignment 7번 문제
// 소수는 1과 자기 자신만으로 나누어지는 자연수이다. 전달받은 정수가 소수인지 검사하는 is_prime 함수 작성하시오.

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void assignment0607();

int is_prime(int N);

int is_prime(int N) {
    if (N <= 1)
        return 0;
    for (int i = 2; i * i <= N; i++) {
        if (N % i == 0)
            return 0;
    }
    return 1;
}

void assignment0607() {
    int n = 0;
    int count = 0;

    printf("1~N 사이의 소수를 구합니다. N은? ");
    scanf("%d", &n);

    printf("소수 목록:\n");
    for (int i = 1; i <= n; i++) {
        if (is_prime(i)) {
            printf("%d ", i);
            count++;
        }
    }

    printf("\n소수는 모두 %d개입니다.\n", count);
}

int main()
{
    assignment0607();
    return 0;
}