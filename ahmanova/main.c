#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "routines.h"
#include "gauss.h"

int menu()
{
	int choice;
	printf("menu:\n");
	printf("1. generate A\n");
    printf("2. generate B\n");
    printf("3. generate X_test\n");
    printf("4. print system\n");
    printf("5. print X\n");
    printf("6. forward\n");
    printf("7. back\n");
    printf("8. check\n");
    printf("10. exit\n");
	scanf("%d", &choice);
	return choice;
}

int main() {

    srand(time(NULL));

    int n;
    int choice = -1;
    int e_A = 0;
    int e_B = 0;
    int e_X = 0;
    int e_X_test = 0;
    int is_forward = 0;
    int is_checked = 0;

    printf("Before starting to use, enter n.\n");
    scanf("%d", &n);

    double **A = (double **)malloc(n * sizeof(double *));
    double **copy = (double **)malloc(n * sizeof(double *));
    double *B = (double *)malloc(n * sizeof(double));
    double *B_test = (double *)malloc(n * sizeof(double));
    double *X = (double *)malloc(n * sizeof(double));
    double *X_test = (double *)malloc(n * sizeof(double));
    double *Y = (double *)malloc(n * sizeof(double));
    for (int i = 0; i < n; i++) {
        A[i] = malloc(n * sizeof(double));
        copy[i] = malloc(n * sizeof(double));
    }

    while (choice != 10){
        choice = menu();
        switch (choice){
            case 1:
            {
                int choice_g = -1;
                printf("1. generation array\n");
                printf("2. manual input array\n");
                scanf("%d", &choice_g);

                if (choice_g == 1){
                    generateD(A, n);
                }
                else if (choice_g == 2){
                    inputD(A, n);
                }
                Copy(A, copy, n);
                is_checked = 0;
                is_forward = 0;
                e_A = 1;
                break;
            }
            case 2:
            {
                int choice_g = -1;
                printf("1. generation vec\n");
                printf("2. manual input vec\n");
                scanf("%d", &choice_g);

                if (choice_g == 1){
                    generate_vecD(B, n);
                }
                else if (choice_g == 2){
                    input_vecD(B, n);
                }
                e_B = 1;
                break;
            }
            case 3:
            {
                int choice_g = -1;
                printf("1. generation vec\n");
                printf("2. manual input vec\n");
                scanf("%d", &choice_g);

                if (choice_g == 1){
                    generate_vecD(X_test, n);
                }
                else if (choice_g == 2){
                    input_vecD(X_test, n);
                }
                e_X_test = 1;
                break;
            }
            case 4:
            {
                if (!e_A || !e_B){
                    printf("The arrays does not exist.\n");
                    break;
                }       
                print_system(A, B, n);
                break;
            }
            case 5:
            {
                if (!e_X){
                    printf("X does not exist.\n");
                    break;
                }       
                print_vec(X, n);
                break;
            }
            case 6:
            {
                if (!e_A || !e_B){
                    printf("The arrays does not exist.\n");
                    break;
                } 
                forward(A, B, n);
                print_system(A, B, n);
                is_forward = 1;
                break;
            }
            case 7:
            {
                if (!is_forward){
                    printf("error\n");
                    break;
                }
                back(A, B, X, n);
                print_vec(X, n);
                e_X = 1;
                break;
            }
            case 8:
            {
                if (!e_A || !e_X_test) { 
                    printf("generate A and X_test first!\n");
                    break;
                }
                if (is_checked) {
                    printf("check already done! generate A again.\n");
                    break;
                }
                array_vec(copy, X_test, B_test, n);
                check(copy, Y, B_test, X_test, n);
                is_checked = 1;
                break;
            }
            default: break;
        }
    }

    FreeArray(A, n);
    FreeArray(copy, n);
    free(B);
    free(B_test);
    free(X);
    free(Y);
    free(X_test);
}

