//YUG IT140

#include<stdio.h>

int main()
{
    int x,y,op;
    float a;
    printf("enter 2 numbers \n");
    scanf("%d %d",&x,&y);
    
    printf("choose your calculatio\n");
    printf("1.addition\n2.subtraction\n3.multiplication\n4.division\n");
    scanf("%d",&op);
    switch(op){
        case 1:
                a=x+y;
                printf("result=%f",a);
                break;
                
        case 2:
                a=x-y;
                printf("result=%f",a);
                break;
                
        case 3:
                a=x*y;
                printf("result=%f",a);
                break;
                
        case 4:
               if(y!=0)
               {
                a= x*1.0 / y;
                printf("result=%f",a);
               } 
               else
               {
                printf("y should be non zero");
               }
               break;
               
        default:
         printf("invalid operator!");        
    }
    return 0;
}