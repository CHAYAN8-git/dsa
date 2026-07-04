//Q=Count the number of elements in given array greater than a given number x.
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
    int count=0;
    for(int i=0;i<=n-1;i++)
    { 
        cout<<"Enter "<<i<<" element of array :";
        cin>>arr[i];
        if(arr[i]>x)
        {
            count++;
        }
    }
    cout<<"The total no. of elements greater than "<<x<<" is "<<count;
}