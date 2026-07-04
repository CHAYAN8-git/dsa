#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main()
{
    int n=5;
    int arr[5]={9,8,7,6,5};
    for(int i =0;i<=4;i++)
     {
        printf("%d",arr[i]); 
        printf("\n");//cout<<arr[i];
     }
    
    printf("\n");
     for (int i = 0; i < n-1; i++)
     {
         bool flag=true;
         for(int j =0;j<n-1-i;j++)
        {
             if(arr[j]>arr[j+1])
             {
                int temp = arr[j];
                 arr[j]=arr[j+1];
                 arr[j+1]=temp;
                 flag = false;
             }
            
         }
         if(flag==true) break;
     

     }
     printf("\n");
    // for (int i = 0; i < n; i++)
    // {
    //     printf("%d",arr[i]);
    //     //cout<<arr[i];
    // }
    return 0;
    

}