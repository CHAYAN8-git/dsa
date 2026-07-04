#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n :";
    cin>>n;
    int arr[n];
    int m;
    cout<<"Enter m :";
    cin>>m;
    int brr[m];
  for(int i = 0;i<=n-1;i++)
{
        cout<<"Enter "<<i<<" element of array :";
        cin>>arr[i];
}
 for(int j = 0;j<=m-1;j++)
{
        cout<<"Enter "<<j<<" element of array :";
        cin>>brr[j];
}
    for(int i=0;i<=n-1;i++)
    {
    arr[n]=brr[m];  
    }
    cout<<arr[m];

}
