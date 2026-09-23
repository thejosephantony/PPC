/*
 * thread3.c
 * 
 * Copyright 2026 Joseph <Joseph@JOSEPHPC>
 * 
 */


#include <stdio.h>
#include <pthread.h>

void *executar(void *arg) {
	
	int id = *(int *)arg;
	printf("Thread %d está em execução.\n", id);

    return NULL;
}

int main(){
	pthread_t thread[5];  // uma variável que representa uma thread (identificador)
	
	int ids[5];
	
	// pthread_create(thread, atributos, função, argumento)
	
	for(int i = 0; i < 5; i++){
		ids[i] = i;
		pthread_create(&thread[i], NULL, executar, &ids[i]);
	}
	
	for(int i = 0; i < 5; i++){
		pthread_join(thread[i], NULL);
	}
	printf("A thread terminou");
	return 0;
}

