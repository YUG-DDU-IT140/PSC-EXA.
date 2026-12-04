//YUG IT140

#include<stdio.h>

int main()
{
    int i,j,k,n=5;
    for (i=0;i<n;i++)
    {
        for (k=1;k<5-i;k++)
        {
            printf(" ");
        }
        
        for (j=1;j<=i+1;j++)
       {
        printf("%d",i+1);
       }
       printf("\n");
    }
    
    return 0;
}