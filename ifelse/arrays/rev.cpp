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
    int sum =0;
    for(int i =0;i<=n-1;i++)
    {
        sum = sum +arr[i];
    }
    cout<<"The sum of all the elements you entered in the array is :"<<sum ;

}
// #include<iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout<<"Enter the number of elements you want in array :";
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<=n-1;i++)
//     {
//         cout<<"Enter "<<i<<" element of array :";
//         cin>>arr[i];
//     }
//     int sum = 0;
//     for(int i=0;i<=n-1;i++)
//     {
//         sum = sum + arr[i];
//     }
//     cout<<"The sum of elements of array is : "<<sum;

// }