//sum of 2 
#include<iostream>
using namespace std;
int add(int n,int m)
//add=name of fn,int n ,m parameters,arguments.//int =return type
{
 //   int c=n+m;
 //these are two different containers even though name are same for eg a,b and a,b in fn
return n+m;
}

int main()
{
    int n,m;
    cout<<"Enter 1st no.";
    cin>>n;
    cout<<"Enter 2nd no.";
    cin>>m;
    int sum=add(n,m);
    cout<<"Sum is:"<<sum;
}