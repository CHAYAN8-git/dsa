#include<iostream>
using namespace std;
int factorial(int n )
{
    if(n<0) return 0;
    if(n==0) return 1;
    int fact=1;
    for (int i = 1; i <=n; i++)
    {
     fact = fact *i;   
    }
    return fact;
    
}
 int combination(int n , int r)
 {
    int ncr = factorial(n)/(factorial(r)*factorial(n-r));
    return ncr;
 }
int main()
{
    int n,r ;
    cout<<"Enter n :"<<endl<<"Enter r :";
    cin>>n>>r;
  //  cout<<factorial(n)/(factorial(r)*(factorial(n-r)));
int ncr= combination(n,r);
cout<<ncr;
    
    
}