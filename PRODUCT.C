// PROGRAM THAT CALCULATE THE PRODUCT OF NUMBERS FROM 1 to 15 USING WHILE LOOP

#include<stdio.h>
int main()
{
     long long int product =1;
    int i=1;
    printf("current Product:");
    while(i<=15)
    {
        printf("%d",i);
        product=product*i;
        i++;
        if(i==6)
        {
            break;
        }
    }
    printf("\nThe Product is:%d",product);
    return 0;
}
