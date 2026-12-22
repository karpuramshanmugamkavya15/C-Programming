#include<stdio.h>
void main()
{
    int pizza_cost = 100;
    int puffs_cost = 20;
    int cool_drinks = 10;
    
    int no_of_pizzas;
    int no_of_puffs;
    int no_of_cool_drinks;
    
    printf("Enter the no of pizzas bought : ");
    scanf("%d",&no_of_pizzas);
    
    printf("Enter the no of puffs bought : ");
    scanf("%d",&no_of_puffs);
    
    printf("Enter the no of puffs bought : ");
    scanf("%d",&no_of_cool_drinks);
    
    printf(" Bill Details\n ");
    
    printf("No of pizzas : %d\n",no_of_pizzas);
    
    printf("No of puffs : %d\n",no_of_puffs);
    
    printf("No of cool drinks : %d\n",no_of_cool_drinks);
    
    printf("Total price : %d\n",(no_of_pizzas * 100 + no_of_puffs * 20 + no_of_cool_drinks * 10));
    
    printf("ENJOT THE SHOW !!!");
}