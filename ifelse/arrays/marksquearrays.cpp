#include<iostream>
using namespace std;
int main()
// {
//     int n;

// cout<<"How many students are there in your class ? :";
// cin>>n;
// int arr[n];
// for(int i=0;i<=n-1;i++)
// {
//     cout<<"Enter marks of "<<i<<" student :";
//     cin>>arr[i];
// }
// int marks = arr[n] ;
// for(int i=0;i<=n-1;i++)
// {
//     if(marks<35)
//     {
//         cout<<"Motherfucker you failed your exam and your roll no.is"<<arr[i];
//     }
// }
// }
{
    int marks[10]={95,90,31,25,100,50,76,89,78,98};
    for(int i=0;i<=9;i++)
    {
        if(marks[i]<35)
        {
            cout<<"Motherfucker you failed your exam and your roll no.is :"<<i<<endl;
        }
    }
}
//Memory allocation in array 
//91,81,71,61,51 for eg they get nearby values...