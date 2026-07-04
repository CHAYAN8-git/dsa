#include<iostream>
using namespace std;
int main()
{
    int arr[10]={12,12,34,45,56,67,778,789,78,89};//work for -ve numbers too
    int max=arr[0];//-1 initially we took -1;
    for(int i= 1;i<=9;i++)
    {
                
                if(max<arr[i])//> this sign for min value
            {
               max = arr[i];
            }
    }
    cout<<max;
    }
    //Pehle row then column
    