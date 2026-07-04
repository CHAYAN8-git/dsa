#include<iostream>
using namespace std;
int main()
{
    int arr[5]={23,34,45,56,76};
    int product = 1;
    for(int i=0;i<=4;i++)
    {
        product = product * arr[i];
    }
    cout<<"The product of the elements of the array is :"<<product;
    
}