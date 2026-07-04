#include<iostream>
using namespace std;
int main()
{
    int n ;
    cout<<"Enter n :";
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        int a = 65+n-i;
        for (int j = 1; j <= i; j++)
        {
            cout<<char(a);
            a++;
        }
        cout<<endl;
        
    }
    
}