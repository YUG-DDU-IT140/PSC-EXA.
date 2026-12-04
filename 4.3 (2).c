//YUG IT140

#include<stdio.h>

int main()
{
    int t1=0,t2=1,t3,i,n,label;
    str:
    printf("enter number of terms:");
    scanf("%d",&n);
    printf("%d,\n",0);
    printf("%d,\n",1);
    for (i=1;i<(n-1);i++)
    {  
       t3=t1+t2;
       t1=t2;
       t2=t3;
      
       printf("%d,\n",t3);
    }   
    goto str;
    return 0;
}