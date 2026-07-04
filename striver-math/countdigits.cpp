#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "Enter num :";
    cin >> num;

    // 1234
    int count = 0;
    while (num != 0)
    {
        num = num / 10;
        count++;
    }
    cout << "count is :" << count;
}