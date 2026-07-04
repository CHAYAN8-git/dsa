#include <iostream>
#include <math.h>
using namespace std;
int factorial(int n)
{
    int fact = 1;

    if (n < 0)
    {
        cout << "Inavlid ";
        /* code */
    }
    else
    {
        for (int i = 1; i <= n; i++)
        {

            fact = fact * i;
        }
        cout << "Factorial is :" << fact << endl;
    }
    return fact;
}
void permutations(int n, int r)
{
    int ans;
    ans = factorial(n) / factorial(n - r) ;
    cout << "Answer is " << ans;
}
int main()
{
    permutations(5, 2);
}
// npr = n!/(n-r)!
