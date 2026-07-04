#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cout << "Enter size of array -";
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        int a;
        cout << "Enter the value of " << i + 1 << " element :";
        cin >> a;
        v[i] = a;
    }
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    // Bubble Sort
    for (int i = 0; i < n - 1; i++)
    {
        bool flag = true;
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (v[j] > v[j + 1])
                swap(v[j], v[j + 1]);
                flag=false;
        }
        if(flag==true) break;//swap didn't happen
        
    }
    for (int i = 0; i < v.size(); i++)
    {
        cout << endl;
        cout << v[i] << " ";
    }

    // vector<int> v(5);
    // for (int i = 0; i < 5; i++)
    // {
    //     cin>>v[i];
    // }
    // sort(v.begin(),v.end());
    // for (int i = 0; i < 5; i++)
    // {
    //     cout<<v[i]<<" ";
    // }
}