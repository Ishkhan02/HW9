#include <stdio.h>
#include <pthread.h>

int arr[] = {1, 2, 3, 4, 5, 6};
int sum1 = 0, sum2 = 0;

void* sum_half(void* arg) {
    int index = *(int*)arg;
    int sum = 0;

    for (int i = index; i < index + 3; i++)
        sum += arr[i];

    if (index == 0)
        sum1 = sum;
    else
        sum2 = sum;

    printf("Partial sum of half %d: %d\n", (index == 0 ? 1 : 2), sum);
    return NULL;
}

int main() {
    pthread_t t1, t2;
    int start1 = 0, start2 = 3;

    pthread_create(&t1, NULL, sum_half, &start1);
    pthread_create(&t2, NULL, sum_half, &start2);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Total sum: %d\n", sum1 + sum2);
    return 0;
}

