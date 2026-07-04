#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> v;
    int n;
    cout << "Enter size of vector : ";
    cin >> n;
    for (int i = 0; i <= n - 1; i++)
    {
        int x;
        cout << "Enter element you want to insert at " << i << " index :";        cin >> x;
        v.push_back(x);
    }
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << endl;
    }
}

