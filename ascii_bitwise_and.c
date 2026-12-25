//Created a C program that initializes two char variables ('A' and 'B'), performs a bitwise AND (&) operation on their ASCII values (65 & 66 = 64), and prints the resulting integer.

#include<stdio.h>
int main(){
    char v1='A';
    char v2='B';
    printf("%d",(v1 & v2));
    return 0;
}
