//Created a C program using a custom void function (alphabets) and while loops to print all uppercase ('A' to 'Z') and lowercase ('a' to 'z') English letters.

#include<stdio.h>
void alphabets(){
    char i='A';
    while(i<='Z'){
        printf("%c ",i);
         i++;
    }
    printf("\n");
    
    char j='a';
    while(j<='z'){
    printf("%c ",j);
         j++;
    }
}
int main()
{
    alphabets();
    return 0;
}
