// 10단원 구조체 Assignment 01번 문제
// 인터넷 사이트에 로그인할  사용되는 아이디와 패스워드를 관리하기 위한 LOGIN 구조체를 정의하시오.
// 작성자: 최정현, 작성일자: 25. 08. 11

#include <stdio.h>
#include <string.h>

#define MAX_ID_LENGTH 20
#define MAX_PW_LENGTH 20

void assignment1001();

int main()
{
    assignment1001();
    return 0;
}

typedef struct
{
    char id[MAX_ID_LENGTH];
    char password[MAX_PW_LENGTH];
} LOGIN;

void setLogin(LOGIN* login, const char* id, const char* password)
{
    strncpy_s(login->id, MAX_ID_LENGTH, id, _TRUNCATE);
    strncpy_s(login->password, MAX_PW_LENGTH, password, _TRUNCATE);
}

void printLogin(const LOGIN* login)
{
    printf("ID: %s\n", login->id);
    printf("password: ");
    for (size_t i = 0; i < strlen(login->password); ++i)
    {
        printf("*");
    }
    printf("\n");
}



void assignment1001()
{
    LOGIN user;
    char id[MAX_ID_LENGTH];
    char password[MAX_PW_LENGTH];

    printf("ID? ");
    fgets(id, MAX_ID_LENGTH, stdin);
    id[strcspn(id, "\n")] = '\0';

    printf("password? ");
    fgets(password, MAX_PW_LENGTH, stdin);
    password[strcspn(password, "\n")] = '\0';

    setLogin(&user, id, password);
    printLogin(&user);
}