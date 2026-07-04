#include<iostream>
using namespace std;
int main()
{
    int a=25;
    int *x =&a;
    *x=7;// a is changed
    cout<<a;

}