#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 10
#pragma warning(disable:4996)

void swap(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

// 점수 기준 내림차순 버블 정렬 (학번도 같이 이동)
void bubbleSort(int score[], int id[], int size)
{
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (score[j] < score[j + 1]) {
                swap(&score[j], &score[j + 1]);
                swap(&id[j], &id[j + 1]);
            }
        }
    }
}

void printScores(int score[], int id[], int size)
{
    for (int i = 0; i < size; i++) {
        printf("%2d번 학생 : %3d점\n", id[i], score[i]);
    }
}

int main()
{
    int score[SIZE];
    int id[SIZE];
    int sum = 0;

    srand(time(NULL));
    for (int i = 0; i < SIZE; i++) {
        score[i] = rand() % 101;
        id[i] = i + 1;
        sum += score[i];
    }

    printf("[정렬 전]\n");
    printScores(score, id, SIZE);

    bubbleSort(score, id, SIZE);

    printf("\n[정렬 후 - 성적순]\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%2d등 : %2d번 학생 %3d점\n", i + 1, id[i], score[i]);
    }

    printf("\n최고점: %d점 (%d번)\n", score[0], id[0]);
    printf("최저점: %d점 (%d번)\n", score[SIZE - 1], id[SIZE - 1]);
    printf("평균: %.2f점\n", (double)sum / SIZE);

    return 0;
}
