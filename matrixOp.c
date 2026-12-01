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

#include "matrixOp.h"
void MatrixMultiplication(float* matrixA,float* matrixB,float* result)
{
    int i, j, k;
    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            result[i*2 + j] = 0;
            for(k = 0; k < 3; k++)
            {
                result[i*2 + j] += matrixA[i*3 + k] * matrixB[k*2 + j];
            }
        }
    }

}

