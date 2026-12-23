//Added a C Program to determine which department (CSE,ECE or MECH) achieved the highest student placements, including tie handling and input validation

#include<stdio.h> 
int main(){ 
    int cse,ece,mech; 
    printf("Enter the no of students placed in cse:"); 
    scanf("%d", &cse); 
    printf("Enter the no of students placed in ece:"); 
    scanf("%d",&ece); 
    printf("Enter the no of student placed in mech:"); 
    scanf("%d",&mech); 

    if(cse<0 || ece<0 || mech<0) 
    { 
        printf("Input is Invalid"); 
    } 
    else if(cse==ece && ece==mech && cse==mech) 
    { 
        printf("None of the department has got the highest placement"); 
    } 
    else if(cse>ece && cse>mech) 
    { 
        printf("Highest Placement\n CSE"); 
    } 
    else if(ece>cse && ece>mech) 
    { 
        printf("Highest Placement\n ECE"); 
    } 
    else if(ece>cse && ece == mech ) 
    { 
        printf("Highest Placement\nECE\nMECH"); 
    } 
    else if(cse>mech && cse == ece ) 
    { 
        printf("Highest Placement\nCSE\nECE"); 
    } 
    else if(cse>ece && cse == mech ) 
    { 
        printf("Highest Placement\nCSE\nMECH"); 
    } 
    else 
    { 
        printf("Highest Placement\n MECH"); 
    } 
    return 0; 
}
