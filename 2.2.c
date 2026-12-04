//YUG IT140

#include <stdio.h>

int main()
{
    int TD, Y, M, D; 
    
    printf("Enter total number of days = ");
    scanf("%d", &TD);
    
    Y = TD / 365;       
    TD = TD % 365;      
    
    M = TD / 30;        
    D = TD % 30;        
    
    printf("Year: %d \nMonth: %d \nDays: %d", Y, M, D);
    
    return 0;
}
