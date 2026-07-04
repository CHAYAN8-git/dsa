#include<iostream>
using namespace std;
int main()
{
    int arr[5] = {1, 2, 3, 4, 1};
    int sum = 0;
    for (int i = 0; i < 5 ;i++)
    {
        sum +=arr[i];
    }
    int s= 4*5/2;
    cout<<sum-s;
}