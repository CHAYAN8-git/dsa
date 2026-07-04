#include<iostream>
#include<cmath>
using namespace std;
bool isPrime(int n )
{
    for (int i = 2; i <=n-1; i++)
    {
        if(n%i==0)
        {
            return false ;
        }
        else return true;
    }
    return false ;
}
int main()
{
    int n ;
    cout<<"Enter a number :";
    cin>>n ; 
    cout<<isPrime(n);
}
