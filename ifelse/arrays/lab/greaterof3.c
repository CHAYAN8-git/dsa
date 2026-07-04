#include<stdio.h>
float area(int r)
{
    return 3.13*r*r;

}
int main()
{
    float radius;
    printf("Enter radius of circle :");
    scanf("%f",&radius);
    int ans=area(radius);
    printf("%f",ans);
    return 0;
}