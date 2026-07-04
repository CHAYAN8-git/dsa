#include<stdio.h>
int addition(int n ,int m)
{
return n+m;
}
int main()
{
    int n,m; 
    printf("Enter 1st number :");
    scanf("%d",&n);
     printf("Enter 2nd number :");
    scanf("%d",&m);
  int c=  addition(n, m);
    printf("%d",c);
    return 0;

}