#include<iostream>
using namespace std;
int main()
{   
    int n;
      cout<<"Enter n :";
    cin>>n;
    int sum=0,ld=0;
    while(n!=0)
    {
        ld=n%10;
        if(ld%2==0)
            sum=sum+ld;
            n=n/10;
        
    }
    cout<<sum;
}