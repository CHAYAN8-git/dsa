#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number of rows :";
    cin>>n;
    
    for(int i=1;i<=n;i++)
    {
        int a=i-1;
        for(int l=1;l<=n-i;l++)
        {
            cout<<" ";
        }
     for(int j=1;j<=i;j++)
     {
        cout<<j;
     }
     for(int k=1;k<=i-1;k++)
     {
        cout<<a;
        a--;
     }
     cout<<endl;
    }
}
