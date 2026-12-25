//Created a C program that swaps the values of two integer variables (a = 10, b = 20) using arithmetic addition and subtraction without a third temporary variable, printing their values before and after swapping.

#include<stdio.h>
void main()
{
    int a=10;
    int b=20;
    
    printf("before swapping: \n");
    printf("a :%d\n",a);
    printf("b :%d\n",b);
    
    a=a+b;
    b=a-b;
    a=a-b;
    
    printf("after swapping: \n");
    printf("a: %d\n",a);
    printf("b: %d\n",b);
}
