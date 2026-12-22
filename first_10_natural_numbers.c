#include<stdio.h>
int main()
{
    int i;
    int sum=0;
    
    printf("The first 10 natural number is :\n");
    
    for( int i=1;i<=10;i++)
    {
        printf(" %d ",i);
        sum = sum + i;
    }
    printf("\n The sum is :%d",sum);
    return 0;
}