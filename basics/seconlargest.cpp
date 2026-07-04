#include<iostream>
using namespace std;
int main()
{
    int smallest = -5000;
    int arr[5]={1,2,3,3,5};
    for(int i = 0 ; i <= 3 ;i++)
    {
        if(smallest < arr[i])
        {
            smallest = arr[i];
        }
    }
    cout<<smallest;
}