#include<stdio.h>
int main()
{
    int count = 0;
    int array[8] = {5, 1, 1, 5, 8, 8, 9, 7};
    
    for(int i=0; i<8; i++)
    {
        for(int j=i+1; j<8; j++)
        {
            if(array[i] == array[j])
            {
                count = count + 1;
            }
        }
    }

    printf("Total no of duplicate elements found in the array is: %d",count);
    
    return 0;
}

s