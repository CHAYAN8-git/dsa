#include<iostream>
using namespace std;
int main()
{
    int n,ld=0;
    cout<<"Enter n :";
    cin>>n;
    int sum=0;
    while(n!=0)
    {
        ld=n%10;
        sum=sum+ld;
        n=n/10;
    }
    cout<<"The sum of digits is : "<<sum;
}