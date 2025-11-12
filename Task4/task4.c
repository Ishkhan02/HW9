#include <stdio.h>
#include <pthread.h>

void* square_func(void* arg) {
    int num = *(int*)arg;
    printf("Square of %d is %d\n", num, num * num);
    return NULL;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    pthread_t threads[5];

    for (int i = 0; i < 5; i++)
        pthread_create(&threads[i], NULL, square_func, &arr[i]);

    for (int i = 0; i < 5; i++)
        pthread_join(threads[i], NULL);

    return 0;
}

