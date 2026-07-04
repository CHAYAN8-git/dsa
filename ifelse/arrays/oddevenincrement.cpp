//Q=given an array of integers , change the value of all odd indexed elements to its second
//multiple(matlab 2 se multiply kardo.) and increment all even indexed value by 10....
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n :";
    cin>>n;
    int arr[n];
    for(int i=0;i<=n-1;i++)
    { 
        cout<<"Enter "<<i<<" element of array :";
        cin>>arr[i];
    }
    for(int i=0;i<=n-1;i++)
    {
        if(i%2==0)
        {
            arr[i]=arr[i]+10;
            cout<<"Your "<<i<<" element of array is :"<<arr[i]<<endl;
        }
        else
        {
            arr[i]=arr[i]*2;
            cout<<"Your "<<i<<" element of array is :"<<arr[i]<<endl;
        
        }
    }

}