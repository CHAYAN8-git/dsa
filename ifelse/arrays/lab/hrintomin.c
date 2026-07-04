#include<stdio.h>
void convert(int hour , int minutes)
{
    int minute=60*hour;
    int total = minutes + minute;
    printf("%d",total);
}
int main()
{
    int hour,minutes;
    printf("enter hours  :");
    scanf("%d",& hour);
    printf("Enter minute also :");
    scanf("%d",&minutes);
     convert(hour , minutes);
    
    return 0;
}