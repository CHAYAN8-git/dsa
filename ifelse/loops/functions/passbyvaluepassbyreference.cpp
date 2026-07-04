#include<iostream>
using namespace std;
void swap(int a , int b)
{ 

a=a+b;
b=a-b;
a=a-b;

//failed 
cout<<"a is "<<a<<endl<<"b is "<<b;
return ;
}
int main()
{
int a;
cout<<"Enter a :";
cin>>a;
int b;
cout<<"Enter b :";
cin>>b;
 swap(a,b);
cout<<"a is "<<a<<endl<<"b is "<<b;

}
