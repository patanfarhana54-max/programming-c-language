//Created a C program using a custom function (large3nums) and conditional if-else statements to compare three double values and print the largest number.


#include<stdio.h>
double large3nums(double a, double b,double c){
    if(a>b & a>c){
    printf("largest is a: %lf",a);
}
 else if(b>a & b>c){
    printf("largest is b: %lf",b);
}
else if(c>a & c>b){
    printf("largest is c: %lf",c);
}
}
int main(){
    large3nums(34.5684985,90.4059876,23.6720961);
    return 0;
}
