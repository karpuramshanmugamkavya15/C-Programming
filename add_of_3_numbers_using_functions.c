#include<stdio.h>
int Add_of_3_numbers(int a,int b,int c)
{
    int result = a + b + c;
    return result;
}
int main()
{
    int funcresult = Add_of_3_numbers(5,7,8);
    printf("%d\n",funcresult);
}