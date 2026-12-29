#include<stdio.h>
int main()
{
    int array[10] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    
    int first_even = array[0];
    int last_even = array[9];
    
    printf("First even value : %d\n",first_even);
    printf("Last even value : %d\n",last_even);
    
    return 0;
}