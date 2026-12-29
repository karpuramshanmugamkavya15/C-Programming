#include<stdio.h>
int main()
{
    int sum = 0;
    
    int n;
    
    printf("Enter the no of elements stored in the array: \n");
    scanf("%d", &n);
    
    int array[n];
    
    printf("Input %d elements in the array: \n", n);
    
    for(int i=0; i<n; i++)
    {
        printf("Element - %d : ",i);
        scanf("%d",&array[i]);
        sum = sum + array[i];
    }
    
    printf("Sum of all elements stored in the array is: %d\n", sum);
    
    return 0;
}