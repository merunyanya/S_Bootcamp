// 9단원 문자열 Assignment 03번 문제
// 입력받은 문자열의 소문자는 대문자로, 대문자는 소문자로 변환하는 프로그램을 작성하시오.
// 작성자: 최정현, 작성일자: 25. 08. 08


#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <ctype.h>  

void assignment0903()
{
    char str[100];


    printf("문자열? ");
    fgets(str, sizeof(str), stdin);


    str[strcspn(str, "\n")] = '\0';


    printf("변환 후: ");
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (islower(str[i]))
        {

            printf("%c", toupper(str[i]));
        }
        else if (isupper(str[i]))
        {

            printf("%c", tolower(str[i]));
        }
        else
        {

            printf("%c", str[i]);
        }
    }
    printf("\n");
}

int main()
{
    assignment0903();
    return 0;
}