#pragma once

void Copy(double **A, double **copy, int n);

void swap(double **A, double *B, int k, int i_max);

void FreeArray(double **A, int n);

void inputD(double **A, int n);

void input_vecD(double A[], int n);

void generateD(double **A, int n);

void generate_vecD(double A[], int n);

void print_system(double **A, double *B, int n);

void print_vec(double X[], int n);

void array_vec(double **A, double *X_test, double *B_test, int n);