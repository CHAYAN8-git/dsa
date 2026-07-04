#include<iostream>
using namespace std;
int factorial(int a)
{
    int fact=1;
    for(int i=2;i<=a;i++)
    {
        fact=fact*i;
    }
    return fact;   
}
int combination(int n,int r)
{
    int ncr =factorial(n)/(factorial(r)*factorial(n-r));
    return ncr;
}
int main()
{
    int n;
    cout<<"Enter number of rows :";
    cin>>n;
    for(int i=0;i<=n;i++)
    {
        for(int k=1;k<=n-i;k++)
        {
            cout<<" ";
        }
        for(int j=0;j<=i;j++)
        {
            cout<<combination(i,j)<<" ";
        }
        cout<<endl;
    }



 }
// n= 0c0 =r
// 1c0 1c1
// 2c0 2c1 2c2