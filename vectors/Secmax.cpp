#include <iostream>
#include <climits>
#include <vector>
using namespace std;
int main()
{
    vector<int> v;
    v.push_back(5);
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(0);
    long long max1 = INT64_MIN;
    long long max2 = INT64_MIN;
    // 4,8,2,10,6
    for (int i = 0; i < v.size(); i++)
    {
        if (arr[i] > max1)
        {
            max2 = max1;
            max1 = arr[i];
        }
        else if (arr[i] > max2 && arr[i] != max1)
        {
            max2 = arr[i];
        }
    }
}