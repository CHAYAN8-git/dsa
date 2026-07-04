#include<iostream>
#include<limits.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n :";
    cin>>n;
    int arr[n];
    for(int i=0;i<=n-1;i++)
    {
        cout<<"Enter "<<i<<" element of array";
        cin>>arr[i];
    }
    int max=INT_MIN;
     int smax=INT_MIN;
   
    for ( int i = 0; i < n-1; i++)
    {
       if(max<arr[i])
       {
           max= arr[i]  ;    
       }
    }
   // cout<<max;
    for(int i=0;i<=n-1;i++)
    {
        if( arr[i]!=max && smax<arr[i] )
        smax=arr[i];
    }
    cout<<smax;
    

}