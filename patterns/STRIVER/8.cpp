#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter n :";
    cin >> n;
    int a =2*(n-1)+1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <=i-1; j++)
        {
            cout<<" ";
        }
        for (int k =a ; k >=1 ;k--)
        {
            cout<<"*";
        }
        cout<<endl;
        a-=2;
    }
}