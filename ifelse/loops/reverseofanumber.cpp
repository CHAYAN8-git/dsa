#include<iostream>
using namespace std;
int main()
// {
//     int n;
//     cout<<"Enter the number to reverse :";
//     cin>>n;
//     int ld=0;
//     while(n!=0)
//     {
//         ld=n%10;
//         cout<<ld;
//         n=n/10;

//     }
// 
//   }
{
       int n;
       cout<<"Enter n :" ;
       cin>>n;
       int r=0;
       while(n>0)
       {
        r=r*10;
        r=r+(n%10);
        n=n/10;
       }
       //r=r/10;
       cout<<"The reverse is :"<<r;
}
