#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter n :";
    cin >> n;
    for (int i = 0; i < 2 * n - 1; i++)
    {
        // int b=n-2;
        for (int j = 0; j < 2 * n - 1; j++)
        {
            int top = i;
            int left = j;
            int right = (2 * n - 2) - j;
            int down = (2 * n - 2) - i;
            cout << (n - min(min(top, down), min(left, right)));
            // if(i==1||j==1||i==a||j==a) cout<<b;
            // else cout<<" ";
        }

        cout << endl;
    }
}