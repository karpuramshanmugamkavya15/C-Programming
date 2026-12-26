#include<stdio.h>
void alphabets(){
    char i, j;
    for(i='A';i<='Z';i++)
    {
        printf(" %c ",i);
    }
    printf("\n");
    for(j='a';j<='z';j++)
    {
        printf(" %c ",j);
    }
}    
int main()
{
    alphabets();
    return 0;
}