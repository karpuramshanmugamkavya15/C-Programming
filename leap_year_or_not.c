#include<stdio.h>
int main()
{
    int year;
    
    scanf("%d",&year);
    
    if(year %4 == 0)
    {
        printf("2016 is a leap year");
    }
    else
    {
        printf("2016 is a not leap year");
    }
    return 0;
}