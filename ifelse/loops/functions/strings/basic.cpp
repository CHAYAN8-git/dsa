           //Strings are basically character arrays
#include<iostream>
using namespace std;
int main()
{
    char arr[5]={'a','b','n','y','j'};
    cout<<arr[2]<<" ";
    int a[4]={1,2,34,45};
    cout<<&a[0]<<" "; cout<<&a[1]<<" "; cout<<&a[2]<<" "; cout<<&a[3];
}
// Char take very less memory compared to integer;
// ASCII=A=65,  a=97;
//'0'=48
//'9'=57