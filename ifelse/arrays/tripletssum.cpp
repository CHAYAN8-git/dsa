//Find the total number of triplet in the array 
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
    int total=0;

    for(int l=0;l<=n-1;l++)
    {
        int a=l+1;
        cout<<"Enter "<<a<<" element of array :";
        cin>>arr[l];
    }
      for(int i=0;i<=n-1;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            for(int k=j+1;k<n;k++)
            {
                if(arr[i]+arr[j]+arr[k]==x)
                {
                    total++;
                    cout<<"("<<i<<j<<k<<")";
                }
            }
        }
        }
        cout<<"Total pairs are :"<<total;

    }
    
