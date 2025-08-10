/*
WRITE A C PROGRAM TO FIND THE FOLLOWING , WHEN A,B and C are the matrices whose orders are M*N , M*N and N*N respectively.
A=A+B*C
*/
#include<stdio.h>
void main()
{
    int m,n;
    printf("Enter the value of M,N of A(M*N) and B(M*N) and C(N*N) : ");
    scanf("%d %d",&m,&n);
    int A[m][n];
    int B[m][n];
    int C[n][n];
    int out[m][n];
    for(int i=1; i<=3; i++)
    {
        if(i==3)
        {
            printf("Enter the values of MATRIX-C of order(N*N) : \n");
            for(int j=0; j<n; j++)
            {
                for(int k=0; k<n; k++)
                {
                    scanf("%d",&C[j][k]);
                }
            }
        }
        else
        {
            if(i==1)
            {
                printf("Enter the values of MATRIX-A of order(M*N) : \n");
                for(int j=0; j<m; j++)
                {
                    for(int k=0; k<n; k++)
                    {
                        scanf("%d",&A[j][k]);
                    }
                }
            }
            else if(i==2)
            {
                printf("Enter the values of MATRIX-B of order(M*N) : \n");
                for(int j=0; j<m; j++)
                {
                    for(int k=0; k<n; k++)
                    {
                        scanf("%d",&B[j][k]);
                    }
                }
            }

        }
    }
    int mul;
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==2)
                mul=1;
            else
                mul=C[i][j];
            out[i][j]=B[i][j]*mul;
        }
    }
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            A[i][j]=A[i][j]+out[i][j];
        }
    }
    printf("OUTPUT MATRIX A : \n");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",A[i][j]);
        }
        printf("\n");
    }
}
