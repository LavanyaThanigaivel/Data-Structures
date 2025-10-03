#include <stdio.h>
int main()
{
    int a[10][10];
    int i,j,n,m;
     
    printf("Enter n and m:");
    scanf("%d",&n);
    scanf("%d",&m);
 
    printf("\nEnter matrix elements :\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
 
    printf("\nMatrix is :\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");  
    }
    printf("\nCalsulation of row sum :\n");
    int rsum;
    for(i=0;i<n;i++)
    {
        rsum=0;
        for(j=0;j<m;j++)
        {
            rsum=rsum+a[i][j];
        }
        printf("\nThe sum of elements in row %d is %d",i,rsum);  
    }
    printf("\nCalsulation of column sum :\n");
    int csum;
    for(i=0;i<n;i++)
    {
        csum=0;
        for(j=0;j<m;j++)
        {
            csum=csum+a[j][i];
        }
        printf("\nThe sum of elements in column %d is %d",i,csum);  
    }
}

