<<<<<<< HEAD
#include <stdio.h>
#include "matrixOp.h"
void MatrixAddition(float* matrixA,float* matrixB,float* result)
{
    int i;
    for(i=0;i<9;i++)
    {
        result[i] = matrixA[i] + matrixB[i];
    }
}
=======
#include "matrixOp.h"

void MatrixTranspose(float* matrixA, float* result) {
    int i, j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            result[j * 3 + i] = matrixA[i * 3 + j];
        }
    }
}
>>>>>>> origin/feature/MatrixTranspose
