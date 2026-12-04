//YUG IT140

#include<stdio.h>

int main()
{
    int i,n,t;
    scanf("%d",&n);
    for(i=2;i<n;i++)
    {
        if(n%i==0)
        {  
         printf("%d is not prime number",n);
         return 0;
        }
       if(n%i!=0) 
       { 
        printf("%d is a prime number",n);
        return 1;
       }
    }
    return 0;
}