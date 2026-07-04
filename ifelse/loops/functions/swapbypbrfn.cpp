//pass by reference 
#include<iostream>
using namespace std;
void swap(int* x , int* y)
{ 
    
    int temp=*x;
    *x=*y;//a=9
    *y=temp;//*y=2 =b=2
    return ;
}
int main()
{
int a=2;
int b=9;
int *x= &a;
int* y= &b;
 swap(&a,&b);
cout<<"a is "<<a<<endl<<"b is "<<b;



}