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