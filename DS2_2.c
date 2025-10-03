#include <stdio.h>
int main()
{
    int mat1[10][10],mat2[10][10];
    int i,j,n,m;
     
    printf("Enter n and m:\n");
    scanf("%d",&n);
    scanf("%d",&m);
 
    printf("\nEnter matrix 1 elements :\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            scanf("%d",&mat1[i][j]);
        }
    }
    printf("\nEnter matrix 2 elements :\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            scanf("%d",&mat2[i][j]);
        }
    }
    printf("\nMatrix 1:\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            printf("%d\t",mat1[i][j]);
        }
        printf("\n");  
    }
    printf("\nMatrix 2:\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            printf("%d\t",mat2[i][j]);
        }
        printf("\n");  
    }
    printf("Addition:\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            printf("%d\t",mat1[i][j]+mat2[i][j]);
        }
        printf("\n");
    }
    printf("Subtraction:\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            printf("%d\t",mat1[i][j]-mat2[i][j]);
        }
        printf("\n");
    }
    int res[10][10];
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            res[n][m]=0;
           for(int k=0;k<n;k++)
           {
               res[i][j]+=mat1[i][k]*mat2[k][j];
           }
        }
    }
    printf("Multiplication:\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            printf("%d\t",res[i][j]);
        }
        printf("\n");
    }
}