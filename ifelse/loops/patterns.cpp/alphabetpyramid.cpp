#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number of rows :";
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        int a=1;
        for(int k=1;k<=n-i;k++)
        {
            cout<<" ";
        }
        for(int j=1;j<=2*i-1;j++)
        {
            int d=a+64;
            char ch=(char)d;
            cout<<ch;
            a++;
        }
        cout<<endl;
    }

}