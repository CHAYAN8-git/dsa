#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> v1;
    v1.push_back(3);

    vector<int> *v;

    v = &v1;
    cout << v << " " << &v1;
    
}
// vector<int> v1;
// // cout << "Memory Size of v1 is : " << sizeof(v1) << endl;
// cout << "Size of v1 is :" << v1.size() << endl;

// v1.push_back(3);
// // cout << "Memory Size of v1 is : " << sizeof(v1) << endl;
// cout << "Size of v1 is  " << v1.size() << endl;

// v1.push_back(2);
// // cout << "Memory Size of v1 is : " << sizeof(v1) << endl;
// cout << "Size of v1 is  " << v1.size() << endl;

// v1.push_back(9);
// // cout << "Memory Size of v1 is : " << sizeof(v1) << endl;
// cout << "Size of v1 is  " << v1.size() << endl;

// v1.push_back(2);
// // cout << "Memory Size of v1 is : " << sizeof(v1) << endl;
// cout << "Size of v1 is : " << v1.size() << endl;
// cout<<"capacity of v1 is :"<< v1.capacity()<<endl;

// v1.push_back(78);
// cout << "Size of v1 is : " << v1.size() << endl;
// cout<<"capacity of v1 is :"<< v1.capacity()<<endl;