#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter n :";
    cin >> n;
    int a = 0;
    int b =2*n-2;
    for (int i = 1; i <= 2 * n; i++)
    {
        if(i<=n){
        for (int j = n - i + 1; j >= 1; j--)
        {
            cout << "*";
        }
        
        for (int k = 1; k <= a; k++)
        {
            cout << " ";
        }
        a += 2;
        for (int l = n - i + 1; l >= 1; l--)
        {
            cout << "*";
        }
    }
        if (i > n)
        {
            for (int m = 1; m <= i-n; m++)
            {
                cout << "*";
            }
            for (int y = 1 ;y <= b; y++)
            {
                cout << " ";
            }
            b -= 2;
            for (int w = 1; w<=i-n ; w++)
            {
                cout << "*";
            }
        }
        cout<<endl;
    }
}