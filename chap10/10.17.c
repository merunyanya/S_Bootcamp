// 10단원 구조체 Assignment 17번 문제
// 노래 정보 관리 프로그램에 검색 기능을 추가하려고 한다. 곡명 또는 가수명을 입력받아서 출력하는 프로그램을 작성하시오.
// 작성자: 최정현, 작성일자: 25. 08. 11

#include <stdio.h>
#include <string.h>

#define MAX_SONGS 100

void assignment1017();

int main()
{
    assignment1017();
}

typedef struct
{
    char title[50];
    char artist[50];
    char genre[20];
    int duration;
} Song;

void printSong(Song s)
{
    printf("%s %s %s %d초\n", s.title, s.artist, s.genre, s.duration);
}

void searchSongs(Song songs[], int count, char keyword[])
{
    int found = 0;
    for (int i = 0; i < count; i++)
    {
        if (strstr(songs[i].title, keyword) || strstr(songs[i].artist, keyword))
        {
            printSong(songs[i]);
            found = 1;
        }
    }
    if (!found)
    {
        printf("검색 결과가 없습니다.\n");
    }
}

void assignment1017()
{
    Song songs[MAX_SONGS] =
    {
        {"I'm Fine", "방탄소년단", "hip-hop", 209},
        {"봄날", "방탄소년단", "hip-hop", 274},
        {"Awake", "방탄소년단", "ballad", 226},
        {"별 보러 가자", "박보검", "ballad", 316},
        {"Love Scenario", "iKON", "hip-hop", 213},
        {"밤편지", "아이유", "ballad", 240}
    };
    int songCount = 6;

    char keyword[50];
    while (1)
    {
        printf("\n키워드(제목/아티스트)? ");
        fgets(keyword, sizeof(keyword), stdin);
        keyword[strcspn(keyword, "\n")] = '\0';

        if (strcmp(keyword, "!") == 0) break;

        searchSongs(songs, songCount, keyword);
    }
}