#include <iostream>
using namespace std;
int reverse(int rev)
{
    int ans = 0, rem;
    while (rev != 0)
    {
        rem = rev % 10;
        rev /= 10;
        if (ans > INT32_MAX || ans < INT32_MIN)
        {
            return true;
        }
        else
        {
            ans = ans * 10 + rem;
        }
    }
    return ans;
}
int main()
{
    int a = INT32_MAX;
     a = a+64;
     cout<<a;
    int ans = reverse(a);
    cout << ans;
}