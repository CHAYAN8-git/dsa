#include<iostream>
using namespace std;
int main()
// {
// int n,sum=0;
// cout<<"Enter the value of n";
// cin>>n;
// int i=1;
// while(i<=n){
//     sum=sum+i;
//          i=i+1;
//sum of all no.
// }
// cout<<sum;
// }
{
    int n;
    cout<<"Enter the value of n";
    cin>>n;
    int i=2,sum=0;
    while(i<=n){
       sum=sum+i;
        i+=2;

    }//sum of even numbers
    cout<<sum;
}