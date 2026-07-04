#include<iostream>
using namespace std;
int main()
{
int a,b,c;
cout<<"Enter a,b,c respectively : ";
cin>>a>>b>>c;
if(a>b and a>c)
{
    cout<<"a is greatest";
} 
if(b>a and b>c)
{
    cout<<"b is greatest";
}
if(c>a and c>b)
{
    cout<<"c is greatest";
}
}//take 3 positive integer and print greatest of em all.