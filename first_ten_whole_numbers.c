//Created a C program using a for loop to print the first ten whole numbers (0 to 9) while incrementing a counter variable to track and display the total count.

#include<stdio.h>
int main()
{
    int count=0;
    printf("The first Ten Whole Number is:\n");
    for(int i=0;i<=9;i++)
    {
        printf("%d",i);
        count=count+1;
    }
    printf("\n The count is:%d\n",count);
    return 0;
}
