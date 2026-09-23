/*
 * clock.c
 * 
 * Copyright 2026 Joseph <Joseph@JOSEPHPC>
 * 
 * 
 */


#include <stdio.h>
#include <pthread.h>

#define N 3

int clock_vector[N] = {0, 0, 0};

pthread_mutex_t mutex = PTHREAD_MUTEX_INITIALIZER;

void *evento(void *arg) {

    int id = *(int *)arg;

    for (int i = 0; i < 5; i++) {

        pthread_mutex_lock(&mutex);

        clock_vector[id]++;

        printf(
            "Thread %d -> [%d, %d, %d]\n",
            id,
            clock_vector[0],
            clock_vector[1],
            clock_vector[2]
        );

        pthread_mutex_unlock(&mutex);
    }

    return NULL;
}

int main() {

    pthread_t threads[N];

    int ids[N];

    for (int i = 0; i < N; i++) {

        ids[i] = i;

        pthread_create(
            &threads[i],
            NULL,
            evento,
            &ids[i]
        );
    }

    for (int i = 0; i < N; i++) {
        pthread_join(threads[i], NULL);
    }

    pthread_mutex_destroy(&mutex);

    return 0;
}
