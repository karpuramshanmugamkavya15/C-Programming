#include<stdio.h>
int main()
{
    int i;
    int count = 0;
    
    printf("The first 10 whole numbers is : \n");
    
    for(i=0;i<10;i++)
    {
        printf(" %d ",i);
    }
    count = count + i;
    
    printf("\nThe count is : %d",count);
    
    return 0;
}