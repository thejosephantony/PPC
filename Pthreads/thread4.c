/*
 * thread4.c
 * 
 * Copyright 2026 Joseph <Joseph@JOSEPHPC>
 * 
 */

// condição de corrida (race condition)

#include <stdio.h>
#include <pthread.h>

int contador = 0;

void *incrementar(void *arg) {

    for (int i = 0; i < 100000; i++) {
        contador++;
    }

    return NULL;
}

int main() {

    pthread_t t1;
    pthread_t t2;

    pthread_create(&t1, NULL, incrementar, NULL);
    pthread_create(&t2, NULL, incrementar, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Contador = %d\n", contador);

    return 0;
}
