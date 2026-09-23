/*
 * thread2.c
 * 
 * Copyright 2026 Joseph <Joseph@JOSEPHPC>
 * 
 */



#include <stdio.h>
#include <pthread.h>

void *executar(void *arg) {
	printf("Uma thread está em execução.\n");

    return NULL;
}

int main(){
	pthread_t thread[5];  // uma variável que representa uma thread (identificador)
	
	// pthread_create(thread, atributos, função, argumento)
	
	for(int i = 0; i < 5; i++){
		pthread_create(&thread[i], NULL, executar, NULL);
	}
	
	for(int i = 0; i < 5; i++){
		pthread_join(thread[i], NULL);
	}
	printf("A thread terminou");
	return 0;
}

