//Created a C program that reads two integer inputs via scanf() and uses an if-else statement with the equality operator (==) to check and print whether they are equal.

#include<stdio.h>
int main()
{
    int number_1;
    int number_2;
    printf("Enter a number1:");
    scanf("%d",& number_1);
    printf("Enter  a number2:");
    scanf("%d", & number_2);
    
    if(number_1==number_2)
    {
        printf("Number1 and Number2 are equal");
    }
        else
        {
            printf("Number1 and Number2 are not equal");
        }
    
    return 0;
}
