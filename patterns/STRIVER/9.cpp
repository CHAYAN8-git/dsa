#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter n : ";
    cin >> n;
    int a = 1;
    int b = 2 * (n - 1)+1;
    for (int i = 1; i <= 2 * n; i++)
    {
        if (i <= n )
        {
            for (int j = n -i; j >= 1; j--)
            {
                cout << " ";
            }
            for (int k = 1; k <= a; k++)
            {
                cout<<"*";
            }
            a+=2;
            cout<<endl;
        }
        else if(i<=2*n)
        {
            for (int l = 1; l<=i-n-1; l++)
            {
                cout<<" ";
            }
            for (int p = b;  p>=1; p--)
            {
                cout<<"*";
            }
            cout<<endl;
            b-=2;
            
            
        }
    }
}