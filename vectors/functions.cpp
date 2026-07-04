#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);

    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;

    
cout << "Size of vector is :" << v.size() << endl;                // Tells how many elements are actually there ..
    cout << "Capacity of vector is :" << v.capacity() << endl;        // Doubles down when full ..
    cout << "Check if vector is empty or not :" << v.empty() << endl; // Gives false if not empty..
    v.resize(20);                                                     // Resize vector , if fixed :
    cout << "New size of vector is :" << v.size() << endl;
    v.reserve(100);
    cout << "New capacity of vector is :" << v.capacity();

    // cout
}