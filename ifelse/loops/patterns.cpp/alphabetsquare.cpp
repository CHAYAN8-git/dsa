#include<iostream>
using namespace std;
int main()
{
    int n,m;
    cout<<"Enter the number of rows :";
    cin>>n;
    cout<<"Enter the number of columns : ";
    cin>>m;
    for(int i=1;i<=n;i++)
    {
        int a=1;
        for(int j=1;j<=m;j++)
        {
            int d = a + 64;
            char ch = (char)d;
            cout<<ch<<" ";
            a++;
        } cout<<endl;
    }
    //ABCD
    //ABCD
    //A=65 ASCII value //a=97 



}
