#include<stdio.h>
int main()
{
    int i,num;
    for(i=2;i<=10;i+=2)
    {
        printf("\nMultiplication table of : %d\n",i);
        for(num=1;num<=10;num++)
        {
            printf("%d * %d = %d\n",i,num,i*num);
        }
    }
    return 0;
}