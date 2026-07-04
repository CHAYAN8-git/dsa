#include<iostream>
using namespace std;
int pow(int a , int b)
{
    // if(b-1==0) return a;
    if(b==0) return 1 ;

   return a*pow(a, b-1);
}
int main()
{
    int a ;
    cout<<"Enter a :";
    cin>>a;
    int b ;
    cout<<"Enter b :";
    cin>>b;
    cout<<pow(a,b);
}
//a^b = a*a*a*a*a*a -- b times 