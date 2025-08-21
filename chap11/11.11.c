// 11단원 동적 메모리 Assignment 11번 문제
// 문자열 2개를 매개변수로 전달받아 하나의 문자열로 연결해주는 join_string 함수를 작성하시오..
// 작성자: 최정현, 작성일자: 25. 08. 14

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void assignment1111();

int main()
{
    assignment1111();
    return 0;
}

char* join_string(const char* str1, const char* str2)
{
    size_t len1 = strlen(str1);
    size_t len2 = strlen(str2);
    size_t total = len1 + len2 + 2;

    char* result = malloc(total);
    if (!result) 
    {
        fprintf(stderr, "메모리 할당 실패\n");
        return NULL;
    }

    snprintf(result, total, "%s %s", str1, str2);
    return result;
}

void assignment1111() 
{
    char str1[1000];
    char str2[1000];

    printf("첫 번째 문자열? ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0'; 

    printf("두 번째 문자열? ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0'; 

    char* combined = join_string(str1, str2);
    if (combined != NULL)
    {
        printf("%s\n", combined);
        free(combined); 
    }
}
