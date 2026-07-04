#include <iostream>
using namespace std;
int main()
{
    //    1
    //   121
    //  12321
    // 1234321
    int n;
    cout << "Enter number of lines:";
    cin >> n;
    for (int i = 1; i <= n ; i++)
    {
        for (int j = 1; j <= n-i; j++)
        {
            cout<<" ";
        }
        for (int k = 1; k <= i; k++)
        {
            cout<<k;
        }
        for (int l = i-1; l >= 1; l--)
        {
            cout<<l;
        }
        cout<<endl;
        
        
    }
    
    // 1 = 1
    // 2 =3
    // 3 =5
    // 4= 7
    // 5 = 9
    // 6 = 11
}