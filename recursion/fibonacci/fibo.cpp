#include <iostream>
using namespace std;
int fibo(int n)
{
    if (n == 1)
        return 1;
    if (n == 0)
        return 0;
    else
    {

        int ans = fibo(n - 1) + fibo(n - 2);
        cout << ans << endl;

        return ans;
    }
}
int main()
{
    int n;
    cout << "Enter n :";
    cin >> n;
     fibo(n);
    return 0;
}
// 1 1 2 3 5 8 13 21 34 55 89