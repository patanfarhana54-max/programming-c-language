//Added a C Program that passes three integer arguments to a multiplication function and returns their product

#include<stdio.h>
int multiplication(int a,int b,int c)
{
    printf("The Product of Three Numbers is:");
    int result=a*b*c;
    return result;
}
int main()
{
    int funcresult = multiplication(10,20,30);
    printf("%d",funcresult);
    
}