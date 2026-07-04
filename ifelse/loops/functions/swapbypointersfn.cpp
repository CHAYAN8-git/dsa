///pass by reference ..
#include<iostream>
using namespace std;
void swap(int* x,int* y)//here we got addresses
{
    int temp;
    temp =*x;
    *x=*y;
    *y=temp;
    return;
}

int main() 
//addresses are unique.....
{
   int a;
cout<<"Enter a :";
cin>>a;
int b;
cout<<"Enter b :";
cin>>b;
int *x=&a;
int* y=&b;
swap(&a,&b);//we are passing addresses here not numbers
cout<<"a is "<<a<<endl<<"b is "<<b;
}