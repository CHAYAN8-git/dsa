// // Wap to copy the elements of one array into another in the reverse order..
// #include <iostream>
// #include <vector>
// using namespace std;
// void display(vector<int> &v)
// {
//     for (int i = 0; i < v.size(); i++)
//     {
//         cout << v.at(i) << "  ";
//     }
//     cout << endl;
// }
// int main()
// {
//     vector<int> v1;
//     v1.push_back(1);
//     v1.push_back(6);
//     v1.push_back(2);
//     v1.push_back(3);
//     v1.push_back(7);
//     v1.push_back(4);
//     display(v1); // Printing vector v1
//     vector<int> v2(v1.size());
//     for (int i = 0; i < v2.size(); i++)
//     {
//         int j = v2.size() - 1 - i; // i+j= n-1  ===> j = n-1-i...
//         v2[i] = v1[j];
//     }
//     display(v2);
// }
// // 1 2 3 4 5 size = 5
// // 5 4 3 2 1 size = 5
// // 0 1 2 3 4
// // 4 3 2 1 0 i+j = n -1
// // j = n-1-i
// //v[i]=v[n-1-i];
#include <iostream>
#include <vector>
using namespace std;
void display(vector<int> &v1)
{
    for (int i = 0; i < v1.size(); i++)
    {
        cout << v1[i] << " ";
    }
}
void reverse(vector<int> &v1)
{

    int i = 0;
    int j = v1.size() - 1;
    while (i < j)
    {
        int temp = v1[i];
        v1[i] = v1[j];
        v1[j] = temp;
        i++;
        j--;
    }
}
int main()
{
    vector<int> v1;
    int n;
    cout << "Enter size of vector: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int a;
        cout << "Enter element :";
        cin >> a;
        v1.push_back(a);
        cout << endl;
    }
    display(v1);
    cout << endl;
    reverse(v1);
    display(v1);
    cout << endl;
}