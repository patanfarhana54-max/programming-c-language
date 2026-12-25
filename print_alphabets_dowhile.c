//Created a C program using a custom void function (alphabets) and do-while loops to print all uppercase ('A' to 'Z') and lowercase ('a' to 'z') English letters.


#include<stdio.h>
void alphabets(){
    char i='A';
    
    do{
        printf("%c ",i);
        i++;
    }
    while(i<='Z');
    
    printf("\n");
    
char j='a';
do{
    printf("%c ",j);
    j++;
}
while(j<='z');
}
int main()
{
    alphabets();
    return 0;
}