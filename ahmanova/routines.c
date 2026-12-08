#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void Copy(double **A, double **copy, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            copy[i][j] = A[i][j];
        }
    }
}

void swap(double **A, double *B, int k, int i_max){
    double *tempA = A[k];
    A[k] = A[i_max];
    A[i_max] = tempA;


    double tempB = B[k];
    B[k] = B[i_max];
    B[i_max] = tempB;
}

void FreeArray(double **A, int n) { // очистка памяти
    if (A == NULL) return;
    for (int i = 0; i < n; i++) {
        free(A[i]);
    }
    free(A);
}

void inputD(double **A, int n) // ручной ввод массива
{
	printf("Input %d elements:\n", n*n);
	int i, j;
    for (i = 0; i < n; i++){
        for (j = 0; j < n; j++){
            scanf("%lf", &A[i][j]);
        }
	}
}

void input_vecD(double A[], int n) // ручной ввод вектора
{
	printf("Input %d elements:\n", n);
	int i;
    for (i = 0; i < n; i++){
		scanf("%lf", &A[i]);
	}
}

void generateD(double **A, int n) 
{
	int i, j;
	for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            A[i][j] = (double)(rand() % 10000) / 100.0;
        }
    }
}

void generate_vecD(double A[], int n) 
{
	int i;
	for (i = 0; i < n; i++) {
            A[i] = (double)(rand() % 10000) / 100.0;
    }
}

void print_system(double **A, double *B, int n) {
    int i, j;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%.2lf ", A[i][j]); 
        }
        printf(" | %.2lf\n", B[i]);    
    }
    printf("\n");
}

void print_vec(double X[], int n) // вывод элементов массива
{
	int i;
	for (i = 0; i < n; i++) printf("%.12f \n", X[i]);
}

void array_vec(double **A, double *X_test, double *B_test, int n){
    int i, j;
    for (i = 0; i < n; i++){
        B_test[i] = 0;
        for(j = 0; j < n; j++){
            B_test[i] += A[i][j] * X_test[j];
        }
    }
}

