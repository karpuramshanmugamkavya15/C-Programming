#include<stdio.h>
int product(int p,int q,int r)
{
    int product = p * q * r;
    return product;
}
int main()
{
    int funcresult = product(2,3,4);
    printf("%d",funcresult);
}