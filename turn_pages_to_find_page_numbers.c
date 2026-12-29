#include<stdio.h>
int main()
{
    int turn;
    
    scanf("%d",&turn);
    
    if(turn == 1)
    {
        printf("1");
    }
    else
    {
        printf("Left page: %d \n",(turn * 2)-2);
        
        printf("Right page: %d \n",(turn * 2)-1);
    }
    return 0;
}