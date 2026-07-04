#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> v;
    int n;
    cout << "Enter number of elements you want in an array :";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int el;
        cout << "Enter element you want on " << i << "th index :";
        cin >> el;
        v.push_back(el);
    }

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;     // main
    bool flag = true; // flag =true
    for (int i = 0; i < v.size() - 1; i++)
    {
        for (int j = i + 1; j < v.size(); j++)
        {
            if (v[i] == v[j])
            {
                cout << "Duplicate element is : " << v[i] << " ";
                flag = false;
                break;
            }
        }
        if (flag == false)
            break;
    }
}