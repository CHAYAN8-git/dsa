#include<stdio.h>
int main()
{
    int n;
    printf("Enter n :");
    scanf("%d",&n);
    int newn =n;
    int sum=0;
    int ld;

 while (n!=0)
 {
    ld=n%10;
    sum=sum*10+ld;
    n=n/10;
 }
 
// printf("%d",n);
//  printf("%d", sum );
 if (sum == newn)
 {
    printf("It is an palindrome .");
 }
 else{
    printf("It is not an palindrome.");
 }
 
 return 0;
}