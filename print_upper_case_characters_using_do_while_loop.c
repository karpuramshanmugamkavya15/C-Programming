#include<stdio.h>
void alphabets(){
    char i = 'A';
    do{
        printf(" %c ",i);
        i++;
    }
    while(i <= 'Z');
}
int main()
{
    alphabets();
    return 0;
}