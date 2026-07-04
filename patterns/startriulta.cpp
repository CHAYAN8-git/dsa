#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n :";
    cin>>n;
    for(int i = 1;i<=n;i++)
    {
        //Alternate = j<=n+1-i;j=1
        for(int j = n;j>=i;j--)
        {
            cout<<n-(j)+1;
        }
        cout<<endl;
    }
}