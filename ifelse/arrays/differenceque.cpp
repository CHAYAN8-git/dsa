//Q=Find the difference between the sum of elements
//at even indices to the sum of 
//elements at odd indices.
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n :";
    cin>>n;
    int arr[n];
      int sum_even =0;
    int sum_odd=0;
    
    for(int i=0; i < n; i++)
    {
      
      cout<<"Enter element no. "<<i<<" of array :";
      cin>>arr[i];   
    }
    for (int i = 0; i < n; i++)
    {
        if(i%2==0)
        {
            sum_even = sum_even + arr[i];
        }
        else
        {
            sum_odd=sum_odd + arr[i];
        }
    }
    
    cout<<"Sum of even elements of array is :"<<sum_even<<endl;
    cout<<"Sum of odd elements of array is :"<<sum_odd;
    int difference = sum_even - sum_odd;
    if(difference > 0)
    {
        cout<<endl<<"your difference is :"<<difference;
    }
    else
    {
        cout<<endl<<"your difference is :"<<difference*(-1);
    }
    
    


}