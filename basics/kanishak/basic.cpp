#include <iostream>
#include<math.h>
using namespace std;
//  void triangleprinter(int n, int m)
// {
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= m; j++)
//         {
//             cout << "*";
//         }
//         cout << endl;
//     }
// }
int main()
{
    int n , m ;
    cout<<"Enter n :";
    cin>>n;
    cout<<"Enter m :";
    cin>>m;
    int minimum = min(n,m);
    cout<<"Minimum is : "<<minimum;
    cout<<endl;
    int sq = sqrt(n);
    cout<<sq;

    
   
    // triangleprinter(5,6);//call
    // cout<<endl;
    // triangleprinter(7,8);

}
// for (int i = 1; i <=10; i++)
// {
//     for (int j = 1; j<= 5; j++)
//     {
//         cout<<"*";
//     }
//     cout<<endl;

// }
// swap
// int a, b;
// cout<<"Enter a :";
// cin>>a;
// cout<<"Enter b :";
// cin>>b;
// cout<<"a is "<<a<<endl;
// cout<<"b is "<<b<<endl;
// int temp = a;
// a=b;
// b=temp;
// cout<<"a is "<<a<<endl;
// cout<<"b is "<<b<<endl;
