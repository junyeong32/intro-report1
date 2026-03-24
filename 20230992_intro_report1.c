#include <stdio.h>

int main() {
    int score[10];
    int sum = 0;
    double avg;
    int i;

    for (i = 0; i < 10; i++) {
        printf("%d번째 학생 점수 입력: ", i + 1);
        scanf("%d", &score[i]);
        sum += score[i];
    }

    avg = (double)sum / 10;

    printf("\n전체 학생 점수\n");
    for (i = 0; i < 10; i++) {
        printf("%d번째 학생 점수: %d\n", i + 1, score[i]);
    }

    printf("\n합계: %d\n", sum);
    printf("평균: %.2f\n", avg);

    return 0;
}