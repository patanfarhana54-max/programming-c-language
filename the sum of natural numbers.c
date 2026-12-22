#include<stdio.h>
int main()
{
    int sum =0;
    printf("Enter the first Ten natural numbers:");
    for(int i=1;i<=10;i++)
    {
        printf("%d",i);
        sum=sum+i;
    }
    printf("\n The Sum = %d\n", sum);
    return 0;
}