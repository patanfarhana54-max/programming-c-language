//Created a simple C program simulating basic banking operations—including deposit, withdrawal, and balance inquiry—using global state and modular user-defined functions.


#include<stdio.h>
// SBI Banking Application
int minamount = 1000;

 void entry(){
     printf("....Welcome to SBI Bank....\n");
 }
 void deposit(int amount){
     minamount = minamount + amount;
     printf("Deposited Successfully\n");
 }
 void Withdraw(int amount){
     minamount = minamount - amount;
     printf("Withdrawl Successfully\n");
 }
 int returnbalance(){
     return minamount;
 }
 void exiting(){
     printf(".....Thanks for choosing SBI Bank !! Visit Again............\n");
 }
 int main(){
     entry();
     printf("The ACC Amount: %d\n",returnbalance());
     
     deposit(500);
     printf("The ACC Amount: %d\n",returnbalance());
     
     Withdraw(200);
     printf("The ACC Amount: %d\n",returnbalance());
     
     returnbalance();
     
     exiting();
     
     return 0;
 }
 
