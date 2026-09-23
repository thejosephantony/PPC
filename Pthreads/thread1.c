/*
 * thread1.c
 * 
 * Copyright 2026 Joseph <Joseph@JOSEPHPC>
 * 
 */


#include <stdio.h>
#include <pthread.h>

void *minha_thread(void *arg) {
    for(int i = 0; i < 5; i++){
		printf("Thread: %d\n", i);
	}

    return NULL;
}

int main(){
	pthread_t thread;  // uma variável que representa uma thread (identificador)
	
	// pthread_create(thread, atributos, função, argumento)
	pthread_create(&thread, NULL, minha_thread, NULL);
	
	for(int i = 0; i < 5; i++){
		printf("MAIN: %d\n", i);
	}
	
	pthread_join(thread, NULL);
	
	printf("A thread terminou");
	return 0;
}

