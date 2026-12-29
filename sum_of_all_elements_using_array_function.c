#include<stdio.h>
int sum()
{
    int n;
    
    printf("How many elements you want to stored in an array: \n");
    scanf("%d", &n);
    
    int sum = 0;
    
    int array[n];
    
    for(int i=0; i<n; i++)
    {
        printf("Element - %d : ", i);
        scanf("%d", &array[i]);
        sum = sum + array[i];
    }
    
    printf("Sum  of all elements: %d",sum);
}

int main()
{
    sum();
}