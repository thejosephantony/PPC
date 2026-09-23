/*
 * mpi1.c
 * 
 * Copyright 2026 Joseph <Joseph@JOSEPHPC>
 * 
 * 
 */


#include <stdio.h>
#include <mpi.h>


// MPI trabalha principalmente com processos independentes.

int main() {
	int rank;  // identidade do processo
	int size;  // qts processos existem

    MPI_Init(NULL, NULL);  // inicializa o ambiente
	
	MPI_Comm_rank(MPI_COMM_WORLD, &rank); // comunicador
	MPI_Comm_size(MPI_COMM_WORLD, &size);
	
    printf("Sou o processo %d de %d processos.\n", rank, size);

    MPI_Finalize();  // indica que o processo terminou de usar o MPI

    return 0;
}
