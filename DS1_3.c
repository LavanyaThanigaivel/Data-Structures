#include<stdio.h>
int main()
{
    int num,digit,sum=0;
    printf("Enter num:\n");
    scanf("%d",&num);
    printf("Num=%d\n",num);
    printf("Reverse form:\n");
    int temp=num;
    while(temp!=0)
    {
        digit=temp%10;
        printf("%d",digit);
        temp/=10;
    }
    printf("\n");
}
