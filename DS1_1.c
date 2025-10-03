#include<stdio.h>
int main()
{
    int mark[5],i,j,sum=0;
    float average;
    //printf("Enter the mark for 5 students:\n");
    for(i=0;i<5;i++)
    {
        //printf("Student %d:\n",i+1);
        mark[i]=rand()%100;
        printf("\nStudent %d:",i+1);
        printf("%d ",mark[i]);
        sum+=mark[i];
    }
    average=(float)sum/5;
    printf("\n");
    printf("Average=%2f\n",average);
    for(i=0;i<5;i++)
    {
       int rank=1;
        for(j=0;j<5;j++)
        {
            if(mark[j]>mark[i])
                rank++;
        }
        printf("Student %d: %d rank\n",i+1,rank);
    }

}
