//ADDED A C PROGRAM TO CALCULATE THE TOTAL BILL FOR PIZZAS,PUFFS AND COOLDRINKS BASED ON USER INPUT

#include<stdio.h>
int main(){
    int pizza_cost=100;
    int puffs_cost=20;
    int cooldrinks_cost=10;
    
    
    int no_of_pizzas;
    int no_of_puffs;
    int no_of_cooldrinks;
    
    printf("Enter the no of pizzas bought:");
    scanf("%d",& no_of_pizzas);
    
    printf("Enter the no of puffs bought:");
    scanf("%d",& no_of_puffs);
    
    printf("Enter the no of cooldrinks bought:");
    scanf("%d",& no_of_cooldrinks);
    
    printf("Bill Deatils\n");
    printf("No of pizzas:%d\n",no_of_pizzas);
    printf("No of puffs:%d\n",no_of_puffs);
    printf("No of cooldrinks:%d\n",no_of_cooldrinks);
    
    int total=no_of_pizzas*pizza_cost+no_of_puffs*puffs_cost+no_of_cooldrinks*cooldrinks_cost;
    printf("Total price =%d\n",total);
    printf("ENJOY THE SHOW !!!");
}