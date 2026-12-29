#include<stdio.h>
int main()
{
    int n;
    
    printf("Enter number of elements to store in the array: \n");
    scanf("%d",&n);
    
    int arr[n];
    
    printf("Input %d no of elements in the array: \n", n);
    
    for(int i=0; i<n; i++)
    {
        printf("Element - %d:",i);
        scanf("%d",&arr[i]);
    }
    
    printf("The value store into the array in reverse order: \n");
    
    for(int i=n-1; i>=0; i--)
    {
        printf("%d",arr[i]);
    }
    return 0;
}