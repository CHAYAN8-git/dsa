#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n :";
    cin>>n;
    vector<int> v;
    for(int i =0 ;i<=n;i++)
    {
        int x;
        cout<<"Enter the element you want enter :";
        cin>>x;
        v.push_back(x);
    }
    for(int j = 0;j<=n;j++)
    {
        cout<<v[j]<<" ";
    }

}