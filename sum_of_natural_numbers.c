//Created a C program using a for loop to print the first ten natural numbers (1 to 10) and accumulate their total sum (55).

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
