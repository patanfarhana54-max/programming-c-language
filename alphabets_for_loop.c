//Created a C program using a custom void function and for loops to iterate through character ranges ('A' to 'Z' and 'a' to 'z') and print all uppercase and lowercase English alphabets.


#include<stdio.h>
void alphates(){
    for(char i='A';i<='Z';i++){
        printf("%c ",i);
    }
    printf("\n");
    for(char j='a';j<='z';j++){
        printf("%c ",j);
    }
}
int main(){
    
    alphates();
    
}