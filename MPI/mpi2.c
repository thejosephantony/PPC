/*
 * mpi2.c
 * 
 * Copyright 2026 Joseph <Joseph@JOSEPHPC>
 * 
 * 
 */
#include <stdio.h>
#include <mpi.h>

int main() {

    int rank;

    MPI_Init(NULL, NULL);

    MPI_Comm_rank(MPI_COMM_WORLD, &rank);

    if (rank == 0) {

        int numero = 42;

        MPI_Send(
            &numero,
            1,
            MPI_INT,
            1,
            0,
            MPI_COMM_WORLD
        );
        
/*
 * Envie:
	&numero          → onde está o dado
	1                → um elemento
	MPI_INT          → tipo int
	1                → para rank 1
	0                → tag da mensagem
	MPI_COMM_WORLD   → dentro deste comunicador
*/

        printf("P0 enviou %d\n", numero);
    }

    else if (rank == 1) {

        int numero;

        MPI_Recv(
            &numero,
            1,
            MPI_INT,
            0,
            0,
            MPI_COMM_WORLD,
            MPI_STATUS_IGNORE
        );
        
 /*Receba:

		&numero          → coloque o dado aqui
		1                → um elemento
		MPI_INT          → tipo int
		0                → vindo do rank 0
		0                → tag 0
		MPI_COMM_WORLD   → nesse comunicador
		
*/

        printf("P1 recebeu %d\n", numero);
    }

    MPI_Finalize();

    return 0;
}
