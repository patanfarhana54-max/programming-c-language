// Added a C Program to check whether a given year is a leap year using an if-else statement

#include<stdio.h>
int main()
{
    int number;
    scanf("%d",&number);
    
    if(number%4==0)
    {
        printf("%d is a leap year",number);
    }
    else
    {
        printf("%d is not a leap year",number);
    }
    return 0;
