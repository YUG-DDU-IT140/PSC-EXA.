//YUG IT140

#include<stdio.h>
int main()
{
    int i,j,n,a=0,b=0;
    int arr[1000]={};

    int temp,temp2;
    
    printf("enter number of elements");
    scanf("%d",&n);
    
    for(i=0 ; i<n ; i++)
    {
        printf("element %d : ",(i+1));
        scanf("%d",&arr[i]);
    }
    
    int max=arr[0],min=arr[0];
    
    for(i = 1; i < n; i++)
    {
        if (arr[i] > max) 
        {
            max = arr[i];
            b = i;
        }
        if (arr[i] < min) 
        {
            min = arr[i];
            a = i;
        }
    }

    

    
    printf("max value : %d\n",max);
    printf("min value : %d\n",min);
    
    printf("elements sequence after swapping max and min elements");
    
    temp = min;
    min = max;
    max = temp;
    
    temp2 = arr[a];
    arr[a] = arr[b];
    arr[b] = temp2;
    
    for(i=0 ; i<n ; i++)
        printf("element %d : %d\n",i+1,arr[i]);
    
    return 0;
}