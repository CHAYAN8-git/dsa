#include<iostream>
using namespace std;
int main()
{
int a;
cout<<"Enter a :";
cin>>a;
int b;
cout<<"Enter b :";
cin>>b;
int temp;
temp = a;
a=b;// b mein jo pada  hai usko a mein daal do.
//b=a; a mein jo pada hai usse b mein daal do.
b=temp;
cout<<"a is "<<a<<endl<<"b is "<<b;
}