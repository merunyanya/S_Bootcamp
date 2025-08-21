// 12단원 표준 입출력과 파일 입출력 Assignment 05번 문제
// 다른 프로그램에서 입력된 아이디를 찾을 수 없을 때 로그인 실패로 처리하는 프로그램.
// 작성자: 최정현, 작성일자: 25. 08. 21

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

#define MAX_USERS 20
#define MAX_LEN 50
#define DATA_FILE "login.txt"

void assignment1205();

int main()
{
    assignment1205();
    return 0;
}


typedef struct 
{
    char id[MAX_LEN];
    char pw[MAX_LEN];
} LOGIN;

LOGIN users[MAX_USERS];
int userCount = 0;

void loadUsers()
{
    FILE* fp = fopen(DATA_FILE, "r");
    if (fp == NULL) return;

    while (fscanf(fp, "%s %s", users[userCount].id, users[userCount].pw) == 2) {
        userCount++;
        if (userCount >= MAX_USERS) break;
    }

    fclose(fp);
}

void saveUsers()
{
    FILE* fp = fopen(DATA_FILE, "w");
    if (fp == NULL) {
        printf("파일 저장 실패\n");
        return;
    }

    for (int i = 0; i < userCount; i++)
    {
        fprintf(fp, "%s %s\n", users[i].id, users[i].pw);
    }

    fclose(fp);
}

int findUserIndex(const char* id)
{
    for (int i = 0; i < userCount; i++) 
    {
        if (strcmp(users[i].id, id) == 0) return i;
    }
    return -1;
}

void assignment1205()
{
    char inputID[MAX_LEN], inputPW[MAX_LEN], confirmPW[MAX_LEN];
    char choice;

    loadUsers();

    while (1)
    {
        printf("ID? ");
        scanf("%s", inputID);
        if (strcmp(inputID, ".") == 0) break;

        int idx = findUserIndex(inputID);
        if (idx != -1) 
        {

            printf("Password? ");
            scanf("%s", inputPW);
            if (strcmp(users[idx].pw, inputPW) == 0) 
            {
                printf("로그인 성공\n");
            }
            else {
                printf("로그인 실패\n");
            }
        }
        else 
        {
            printf("아이디를 찾을 수 없습니다. 등록하시겠습니까(y/n)? ");
            scanf(" %c", &choice);
            if (choice == 'y' || choice == 'Y') 
            {
                if (userCount >= MAX_USERS) 
                {
                    printf("등록 가능한 최대 사용자 수를 초과했습니다.\n");
                    continue;
                }

                while (1)
                {
                    printf("PW? ");
                    scanf("%s", inputPW);
                    printf("PW again? ");
                    scanf("%s", confirmPW);

                    if (strcmp(inputPW, confirmPW) == 0)
                    {
                        strcpy(users[userCount].id, inputID);
                        strcpy(users[userCount].pw, inputPW);
                        userCount++;
                        printf("ID and PW registered successfully.\n");
                        break;
                    }
                    else
                    {
                        printf("Password doesn't match.\n");
                    }
                }
            }
        }
    }

    saveUsers();
}
