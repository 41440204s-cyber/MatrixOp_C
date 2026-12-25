#include <stdio.h>
#include "matrixOp.h"
void MatrixDet2x2(float* matrixA,float* result)
{
    result = matrixA[1] * matrixA[4] - matrixA[2] * matrixA[3];
}

void MatrixDet3x3(float* matrixA,float* result)
{
    int i, j;
    result = 0;
    for (i=0; i<3; i++){
        temp = 1;
        for(j=0; j<3; j++){
            temp *= matrixA[j*3+((j+i)%3)];
        }
        result += temp;
    }
    for (i=0; i<3; i++){
        temp = 1;
        for(j=0; j<3; j++){
            temp *= matrixA[j*3+((i-j)%3)];
        }
        result -= temp;
    }
}

void MatrixAdjoint3x3(float* matrixA,float* result)
{
    int i, j;
    for (i=0; i<3; i++){
        for(j=0; j<3; j++){
            result[j*3+i] = matrixA[((i+1)%3)*3+((j+1)%3)] * matrixA[((i+2)%3)*3+((j+2)%3)] - matrixA[((i+1)%3)*3+((j-1)%3)] * matrixA[((i+1)%3)*3+((j-2)%3)];
        }
    }
}

void MatrixInverse3x3(float* matrixA,float* result)
{
    int i;
    result[i] = MatrixAdjoint3x3(matrixA[i]) / MatrixDet3x3(matrixA);
}
