// PROGRAM THAT CAN GENERATE EVEN NUMBERS MULIPLICATION TABLE UPTO 10 USINF FOR LOOP

#include<stdio.h>
int main()
{
    int n,i;
    for(int i=2;i<=10;i+=2)
    {
        printf("\nEnter the number:%d\n",i);
        for(int n=1;n<=10;n++)
        {
        printf("%d x %d = %-5d\t",i,n,n*i);
        }
        printf("\n");
    }
    return 0;
} 
