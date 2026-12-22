#include<stdio.h>
int main()
{
    int number;
    scanf("%d",&number);
    
    if(number >= 0)
    {
        printf("%d is a positive number");
    }
    else
    {
        printf("%d is a negative number");
    }
    return 0;
}