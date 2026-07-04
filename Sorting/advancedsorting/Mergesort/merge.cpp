#include <iostream>
#include <vector>
using namespace std;
void merge(vector<int> &a, vector<int> &b, vector<int> &res)
{
    int i = 0;
    int j = 0;
    int k = 0;
    while (i < a.size() && j < b.size())
    {
        if (a[i] < b[j])
        {
            res[k] = a[i];
            k++;
            i++;
        }
        else
        {
            res[k] = b[j];
            k++;
            j++;
        }
    }
    if (i == a.size())
    {
        while (j < b.size())
        {
            res[k++] = b[j++];
        }
    }
    else
    {
        while (i < a.size())
        {
            res[k++] = a[i++];
        }
    }
}
void mergesort(vector<int>& v)
{
    int n =v.size();
    if(n<=1) return ;
    int n1 = n/2 , n2 = n-n/2;
    vector<int> a(n1) , b(n2);
    //copy pasting
    for (int i = 0; i < n1; i++)
    {
        a[i]=v[i];
    }
    
    for (int j = 0; j < n2; j++)
    {
        b[j]=v[j+n1];
    }
    //recursion aka magic
    mergesort(a);
    mergesort(b);
    //marge a,b ,v
    merge(a,b,v);

    
    
}
int main()
{
    int arr[] = {5, 1, 3, 0, 4, 9, 6};
    int n1 = sizeof(arr) / sizeof(arr[0]);
    vector<int> v(arr, arr + n1);
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << "  ";
    }
    mergesort(v);
    cout<<endl;
    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    
}

//     int arr[] = {1, 2, 3, 4};
//     int n1 = sizeof(arr) / sizeof(arr[0]);
//     int brr[] = {2, 3, 6, 7, 10, 12};
//     int n2 = sizeof(brr) / sizeof(arr[0]);
//     vector<int> a(arr, arr + n1);
//     vector<int> b(brr, brr + n2);
//     vector<int> res(n1 + n2);

//     // int res[n1 + n2];
//     merge(a, b, res);
//     for(int x : res)
// {
//     cout << x << " ";
// }
//     return 0;
