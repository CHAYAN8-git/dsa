#include<iostream>
using namespace std;
int factorial(int x)
{
    int fact=1;
    for(int i=1;i<=x;i++)
    {
        fact=fact*i;
    }
    return fact;
}
int combination(int n, int r)
{
    int ncr=factorial(n)/(factorial(r)*factorial(n-r));
    return ncr;
}

int main()
{
int n;
cout<<"Enter number of rows  :";
cin>>n;
for(int i=0;i<=n;i++)
{
    for(int k=i;k<=n;k++)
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

//pascal
/*
       1    0c0,1c0.1c1,2c0,2c1,2c2
     1   1 
    1  2   1
   1  3  3  1
  1  4  6  4  1
 1  5  10 10  5 1
*/