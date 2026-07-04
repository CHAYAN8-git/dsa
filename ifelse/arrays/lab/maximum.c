#include<stdio.h>
int maximum(int a,int b,int c)
{
    int max;
    if(a>b)
    {
        if(a>c)
        max=a;
    }
    else{
        if(b>c)
        max=b;
        else
            max=c;
    
    }
    return max;
}
int main()
{
    int a,b,c;
    printf("enter a :");
     scanf("%d",&a);
      printf("enter b :");
      scanf("%d",&b);
        printf("enter c :");
        scanf("%d",&c);
        int ans =maximum(a,b,c);
        printf("%d is maximum",ans);
        return 0;
}