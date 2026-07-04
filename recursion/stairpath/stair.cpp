#include <iostream>
using namespace std;
int waysToClimb(int n)
{
    if (n == 1)
        return 1;
    if (n == 2)
        return 2;
    // if (n == 3)
    //     return 4;
    int ans = waysToClimb(n - 1) + waysToClimb(n - 2);
    return ans;
}
int main()
{
    int n;
    cout << "Enter number of stairs :";
    cin >> n;
    cout << "Number of ways to climb the stairs are : "<<waysToClimb(n);

    return 0;
}
// stair (n) =stair(n-1)+stair(n-2)ways