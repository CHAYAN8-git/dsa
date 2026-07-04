#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter a and b respectively : ";
    cin>>a>>b;
    int power=1;
    for(int i=1;i<=b;i++)
    {
        power=power*a;
    }
cout<<"The power of "<<a<<" raised to "<<b<<" is  " <<power;
}