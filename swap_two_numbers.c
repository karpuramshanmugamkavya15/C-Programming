#include<stdio.h>
int main()
{
    int a = 10;
    int b = 15;
    
    printf("Before : %d%d\n",a,b);
    
    a = a * b;
    b = a / b;
    a = a / b;
    
    printf("After : %d%d",a,b);
    
    return 0;
}