#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
int binarySearch(vector<int> &nums, int target)
{
    int low = 0, high = nums.size() - 1, mid;
    while (low <= high)
    {
        mid = low + (high - low) / 2;
        if (nums[mid] == target)
            return mid;
        else if (nums[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}
void display(vector<int> &nums)
{
    for (int i = 0; i < nums.size(); i++)
    {
        cout << nums[i] << " ";
    }
    cout << endl;
    return;
}
int main()
{
    int n;
    cout << "Enter size of array :";
    cin >> n;
    vector<int> nums;
    for (int i = 0; i < n; i++)
    {
        int x;
        cout << "Enter element :";
        cin >> x;
        nums.push_back(x);
    }
    display(nums);
    sort(nums.begin(), nums.end());
    display(nums);
    cout << endl;
    cout << "Enter target:";
    int target;
    cin >>target;
    cout << binarySearch(nums, target );
}