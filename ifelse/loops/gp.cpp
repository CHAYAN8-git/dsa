#include<iostream>
using namespace std;
int main()
{
int a=1,n;
cout<<"Enter n :";
cin>>n;
for(int i=1;i<=n;i++)
{
    cout<<a<<endl;
    a=a*2;
}
}
//gp=1,2,4,8,16,32.......
//An=ar^n-1;