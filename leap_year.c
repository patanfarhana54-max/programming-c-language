// Added a C program to  check if a year is a leap year using divisibility rules for 4,400 and 100

#include<stdio.h>
int main(){
int year;
scanf("%d", & year);
if((year%400==0) |(year%4==0 && year%100!=0))
{
    printf("Leap year");
}
else{
    printf("Not a leap year");
}
return 0;
}
