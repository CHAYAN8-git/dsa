#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter n :";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        int a=65;
        for (int j = n - i + 1; j >= 1; j--)
        {
            
            cout << char(a);
            a++;
        }
        cout << endl;
    }
}