#include<iostream>
using namespace std;
int main()
{
    int arr[5];//={1,2,3,4,5};
    for(int i=0;i<=4;i++)
    {
        //cout<<arr[i]<<endl;
        cout<<"Enter the "<<i<<" element :";
        cin>>arr[i];
        
    }
    for(int i=0;i<=4;i++)
    {
        cout<<"The "<<i<<" element is "<<arr[i]<<endl;
    }
    //eg{1,2,3,4,5}
   // cout<<arr[1];
}