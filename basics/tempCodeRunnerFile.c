#include<stdio.h>
#include<math.h>
int main()
{
    int n;
    printf("Enter n :");
    scanf("%d",&n);
    int x;
    printf("Enter x :");
    scanf("%d",&x);
    int fact=1;
for(int i=1;i<=n;i++)
{
    fact=fact*i;

}
printf("%d",&fact);
    return 0;

}