#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a = 2 * n - 2;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
            cout << j;

        for (int k = 1; k <= a; k++)
            cout << " ";

        a -= 2;

        for (int l = i; l >= 1; l--)
            cout << l;

        cout << endl;
    }
}