//Find the total number of pairs in the array 
//whose sum is equal to the given value x.
#include<iostream>
using namespace std;
int main()
{
    int x;
    cout<<"Enter x :";
    cin>>x;
    int n;
    cout<<"Enter n :";
    cin>>n;
    int arr[n];
    for(int i=0;i<=n-1;i++)
    {
        int a=i+1;
        cout<<"Enter "<<a<<" element of array :";
        cin>>arr[i];
    }
    int total=0;
    for(int i=0;i<=n-1;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(arr[i]+arr[j]==x)
            {
                total ++;
              cout<<" ("<<arr[i]<<" "<<arr[j]<<" )";
            }
        }
    }
    cout<<"Total pairs are :"<<total;

}