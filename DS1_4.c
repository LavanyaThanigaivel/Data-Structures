#include<stdio.h>
int main()
{
    int num,temp,digit,arr[10];
    printf("Enter num:\n");
    scanf("%d",&num);
    printf("Number=%d\n",num);
    temp = num;
    printf("The individual digits are: ");
    int i=0,j;
    while(temp != 0)
    {
        digit = temp % 10;
        arr[i]=digit;
        i++;
        temp=temp/10;
    }
    for(j=i-1;j>-1;j--)
    {
        printf("%d ",arr[j]);
    }
}
