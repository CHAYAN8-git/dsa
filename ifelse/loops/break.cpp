// #include<iostream>
// using namespace std;
// int main()
// {
// int n;
// cout<<"Enter n :";
// cin>>n;
// if(n==0){
//     cout<<"Neither prime nor composite";
// }
// for(int i=2;i<=n-1;i++)
// {
// if(n%i==0)
// {
//     cout<<"The number is composite.";
//     break;
// }
//  else
//  {
//      cout<<"The number is prime";
//      break;
//  }
// }

// }
// //Wap to check a number is prime or not....
// //Break statement is used to terminate..
//my code above.
//solution by sir =
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter n :";
    cin>>n;
    int a=0;
    for(int i=2;i<=n-1;i++)
    {
        if(n%i==0){
            a=1;
            break;
        }
    }
     if(n==1){
        cout<<"The number you entered is neither prime nor composite.";
    }
    else if(a==0) cout<<"The number is prime.";
    
    else cout<<"The number is composite.";
}
