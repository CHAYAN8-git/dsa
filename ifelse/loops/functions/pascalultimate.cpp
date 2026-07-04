




#include<iostream>
using namespace std;
// int factorial(int a)
// {
//     int fact=1;
//     for(int i=2;i<=a;i++)
//     {
//         fact=fact*i;
//     }
//     return fact;   
// }
// int combination(int n,int r)
// {
//     int ncr =factorial(n)/(factorial(r)*factorial(n-r));
//     return ncr;
// }

int main()
{
int n;
cout<<"Enter number of rows :";
cin>>n;
for(int i=0;i<=n;i++)
{
int first =1;
//cout<<first;
for(int j=0;j<=i;j++)
{
   // int icj1=first*(i-j)/j-1
    cout<<first;

   first = first * (i-j)/(j+1);//icj +1 =icj1
   }
cout<<endl;
}

}

// nCr+1=n!/(r+1)!*(n-r-1)!;
// nCr+1=n!/(r+1)*r!;
// (n-r)!=(n-r)*(n-r-1)!;
// (n-r)!/(n-r)=(n-r-1)!;
//nCr+1=n!(n-r)/(r+1)*r!*(n-r)!
//nCr+1=nCr*(n-r/r+1)