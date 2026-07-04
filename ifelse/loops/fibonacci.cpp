#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n :";
    cin>>n;
    int a=1,b=1,sum=1;
    for(int i=1;i<=n-2;i++)
    {
        sum=a+b;
        a=b;
        b=sum;
    }
        cout<<"The fibonacci of n is "<<sum<<" ";

}
//1,1,2,3,5,8,13,21,34,55,89........
//3 variables.
