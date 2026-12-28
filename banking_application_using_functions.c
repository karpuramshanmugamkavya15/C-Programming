#include<stdio.h>
int minamount = 1000;

void entry()
{
    printf(".....Welcome to SBI Bank.....\n");
}

void deposit(int amount)
{
    minamount = minamount + amount;
    
    printf("Deposit Successfully\n");
    
}

void withdraw(int amount)
{
    minamount = minamount - amount;
    
    printf("Withdraw Successfully\n");
    
}

int retrunbalance()
{
    return minamount;
}

void close()
{
    printf(".....Thanks for choosing!!! visit again.....");
}

int main()
{
    entry();
    
    deposit(500);
    
    withdraw(200);
    
    close();
    
    return 0;
}