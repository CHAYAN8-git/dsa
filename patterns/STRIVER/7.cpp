#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter number of rows :";
    cin >> n;
    int a = 1;
    for (int i = 1; i <= n; i++)
    {
        if(i==n) break;
        for (int j = n - 1-i; j >= 1; j--)
        {
            cout << " ";
        }
        for (int k = 1; k <= a; k++)
        {
            cout << "*";
        }
        cout<<endl;
        a += 2;
    }
}