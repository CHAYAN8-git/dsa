#include<stdio.h>
int main()
{
    float maths,physics,chemistry,percentage;
    printf("Enter number of maths :");
    scanf("%d",&maths);
    printf("Enter the number of physics :");
    scanf("%d",&physics);
    printf("Enter number of chemistry :");
    scanf("%d",&chemistry);
    percentage=(maths+chemistry+physics)/3;
    if(percentage>=80)
    {
    printf("The student got merit position.");
    }
    else if(percentage>=70){
        printf("Student got 1st position");
    }
    else
    {
        printf("B grade");
    }
    
    
}