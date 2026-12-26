#include<stdio.h>
int main()
{
    int CSE,ECE,MECH;
    
    printf("Enter the no of students placed in CSE : ");
    scanf("%d",&CSE);
    
    printf("Enter the no of students placed in ECE : ");
    scanf("%d",&ECE);
    
    printf("Enter the no of students placed in MECH : ");
    scanf("%d",&MECH);
    
    printf("\nHighest placement \n\n");
    
    if(CSE < 0 || ECE < 0 || MECH < 0)
    {
        printf("Input is Invalid");
    }
    else if(CSE == ECE && ECE == MECH && MECH == CSE)
    {
        printf("None of the department has then highest placement");
    }
    else if(CSE == ECE && CSE > MECH)
    {
        printf("CSE\n");
        printf("ECE\n");
    }
    else if(ECE == MECH && ECE > MECH)
    {
        printf("ECE\n");
        printf("MECH\n");
    }
    else if(MECH == CSE && ECE > MECH)
    {
        printf("CSE\n");
        printf("MECH\n");
    }
    else if(CSE > ECE && CSE > MECH)
    {
        printf("CSE");
    }
    else if(ECE > CSE && ECE > MECH)
    {
        printf("ECE");
    }
    else
    {
        printf("MECH");
    }    
    return 0;
}
