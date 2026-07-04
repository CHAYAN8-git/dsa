#include<iostream>
using namespace std;
int main()
{
    int arr[5];
    for(int i=0;i<=4;i++)
    {
        cout<<"Enter the element no. "<<i<<endl;
        cin>>arr[i];
    }
    cout<<"The reverse is :";
    for(int i = 4;i>=0;i--)
    {
            cout<<arr[i];
    }
}