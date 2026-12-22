#include<stdio.h>
int main()
{
    long long int product = 1;
    int i = 1;

    printf("Current Number is : ");
    
    while(i <= 15 )
    {
        printf(" %d ",i);
        product = product * i;
        i++;
        
        if(i == 6)
        {
            break;
        }
    }
    
    printf("\n The product is : %d",product); 
    
    return 0;
}