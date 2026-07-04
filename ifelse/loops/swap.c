#include<stdio.h>
int main()
{
    int num1,num2;
    printf("Enter the num1 :");
    scanf("%d",&num1);
    printf("Enter the num2 :");
    scanf("%d",&num2);
    num2=num1+num2;
    num1=num2-num1;
    num2=num2-num1;
    printf("num1 is %d ",num1);
    printf("num2 is %d",num2);

    return 0;
}