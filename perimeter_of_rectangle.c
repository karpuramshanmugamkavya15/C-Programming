#include<stdio.h>
int main()
{
    int height;
    int width;
    float perimeter;
    
    printf("Input the height of the Rectangle : ");
    scanf("%d",&height);
    
    printf("Input the width of the Rectangle : ");
    scanf("%d",&width);
    
    perimeter = 2 * (height + width);
    
    printf("Perimeter of the Rectangle : %f",perimeter);
    
    return 0;
}