// 10단원 구조체 Assignment 02번 문제
// 1번 프로그램의 아이디와 패스워드를 항상 소문자로 저장하려고 한다.
// 작성자: 최정현, 작성일자: 25. 08. 11

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_ID_LENGTH 20
#define MAX_PW_LENGTH 20

void assignment1002();

int main()
{
    assignment1002();
    return 0;
}

typedef struct
{
    char id[MAX_ID_LENGTH];
    char password[MAX_PW_LENGTH];
} LOGIN;


void toLowerString(char* str)
{
    for (int i = 0; str[i]; i++)
    {
        str[i] = (char)tolower((unsigned char)str[i]);
    }
}

void setLogin(LOGIN* login, const char* id, const char* password)
{

    char tempId[MAX_ID_LENGTH];
    char tempPw[MAX_PW_LENGTH];

    strncpy_s(tempId, MAX_ID_LENGTH, id, _TRUNCATE);
    strncpy_s(tempPw, MAX_PW_LENGTH, password, _TRUNCATE);

    toLowerString(tempId);
    toLowerString(tempPw);

    strncpy_s(login->id, MAX_ID_LENGTH, tempId, _TRUNCATE);
    strncpy_s(login->password, MAX_PW_LENGTH, tempPw, _TRUNCATE);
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

void assignment1002()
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