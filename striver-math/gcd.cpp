#include <iostream>
using namespace std;
int main()
{
    int n1;
    cout << "Enter 1st number :";
    cin >> n1;
    int n2;
    cout << "Enter 2nd number :";
    cin >> n2;
    // 10 30
    int gcd = 1;
    int n =min(n1,n2);
    for (int i = 1; i <= n; i++)
    {
       if(n1%i==0 && n2%i==0)
       gcd= i;
    }
    cout<<"Gcd is :"<<gcd;
}