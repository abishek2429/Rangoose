#include <stdio.h>
#include"arrayfunc.c"
void matrix(int n, int A[n][n], int B[n][n], int C[n][n])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            B[i][j] = (A[i][j] + A[j][i]) / 2;
            C[i][j] = (A[i][j] - A[j][i]) / 2;
        }
    }
}

int main()
{
    int n;
    printf("n:");
    scanf("%d",&n);
    int A[n][n],B[n][n],C[n][n];
    twodinput(n,n,A);
    matrix(n, A, B, C);
    printf("Symmetric Matrix B:\n");
    twodprint(n,n,B);

    printf("\nSkew-Symmetric Matrix C:\n");
    twodprint(n,n,C);
    return 0;
}
