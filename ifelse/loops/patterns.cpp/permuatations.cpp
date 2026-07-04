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
int permuatations(int n , int r)
{
    int npr = factorial(n)/factorial(n-r);
    return npr;
}
int main()
{
int n;
cout<<"Enter n :";
cin>>n;
int r;
cout<<"Enter r :";
cin>>r;
int npr=permuatations(n,r);
cout<<npr<<endl;


}