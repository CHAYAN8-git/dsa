#include<iostream>
using namespace std;
int main()
{
    int n ;
    cout<<"Enter n:";
    cin>>n;
    for (int i = 1; i <= (2*n)-1; i++)
    {
        if(i<=n)
        for (int j = 1; j <=i; j++)
        {
            cout<<"*";
        }
        else if(i>n)
        for (int k = 2*n-i; k >=1; k--)
        {
            cout<<"*";
        }
        cout<<endl;
        
        
    }
    
}