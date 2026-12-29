#include<stdio.h>
int main()
{
    int a[3] = {3, 5, 6};
    
    printf("%d %d %d\n",a[0], a[1], a[2]);
    
    for(int i=2; i>=0; i--)
    {
        printf("%d ", a[i]);
    }
    return 0;
}