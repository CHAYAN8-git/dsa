// #include <iostream>
// #include <vector>
// using namespace std;
// int main()
// {

//     vector<int> v1;
//     v1.push_back(1);
//     v1.push_back(2);
//     v1.push_back(2);
//     v1.push_back(2);
//     v1.push_back(2);
//     v1.push_back(2);
//     v1.push_back(2);
//     v1.push_back(2);
//     v1.push_back(2);
//     //   for (int i = 0; i <= v1.size(); i++)
//     //   {
//     //     cout<<v1[i]<<endl;
//     //   }
//     cout << v1.size() << endl;
//     cout << v1.capacity() << endl;
//     v1.pop_back();
//     cout << v1.size() << endl;
//     cout << v1.capacity() << endl;

// }
#include <iostream>
using namespace std;
void display(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
}
void change(int b[])
{
    b[0] = 12;
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    display(arr, 5);
    cout << endl;
    change(arr);
    display(arr, 5);
    // int *ptr =arr; right
    // int *ptr =&arr; wrong
    // int *ptr =arr[0]; wrong
    // int *ptr =&arr[0]; right
}