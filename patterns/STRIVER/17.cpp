#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter n :";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            cout << " ";
        }
        for (int k = 1; k <= i; k++)
        {
            cout << char(k + 64);
        }
        if (i > 1)
        {
            int a = 63+i;

            for (int l = 1; l <= i - 1; l++)
            {
                cout << char(a);
                a--;
            }
        }
                cout << endl;

    }
}