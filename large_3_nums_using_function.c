#include<stdio.h>
double large_3_nums(double a, double b, double c)
{
    double max;
    if(a > b && a > c)
    {
        printf("Largest values is a : %lf",a);
    }
    else if(b > a && b > c)
    {
        printf("Largest values is b : %lf",b);
    }
    else
    {
        printf("Largest value is c : %lf",c);
    }
}
int main()
{
    large_3_nums(45.8987695, 23.7889654, 12.7675489);
    
    return 0;
}