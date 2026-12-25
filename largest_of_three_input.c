//Created a C program that reads three double values from the user using scanf() and passes them to a custom function (large3nums) with if-else conditions to print the largest number.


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
    double a,b,c;
    scanf("%lf %lf %lf", &a, &b, &c);
    large3nums(a, b, c);
    return 0;
}