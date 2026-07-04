#include<iostream>
using namespace std;
int min(int a, int b)
{
    int min;
    if (a>b)
    min=b;
    else min=a;
    return min;

}
int gcd(int a ,int b)
{
    int hcf;
    for(int i =1;i<=min(a,b);i++)
    {
            if(a%i==0 && b%i==0)
            {
                hcf = i;
            }
    }
    return hcf; 
}
int main()
{
    int n;
    cout<<"|Enter n :";
    cin>>n;
    int m;
    cout<<"Enter m :";
    cin>>m;
    int hcf=gcd( n , m);
    cout<<"Hcf of "<<n<<" & "<<m<<" is : "<<hcf;
}