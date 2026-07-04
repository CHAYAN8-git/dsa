#include<iostream>
using namespace std;
int main()
{
    int a=25;
    int* x = &a;
    int** y = &x;//int*=integer ka address store karta hai,int**=int* ka address store karta hai
    //vvip = *x=7//, a is changed .
    cout<<&x<<endl;
    cout<<a<<endl;
    cout<<*x<<endl;
    cout<<**y;

    
    
}