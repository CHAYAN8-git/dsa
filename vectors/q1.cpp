//Q = Find the last occurence of x in the array
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> v;
    v.push_back(9); v.push_back(10); v.push_back(6); v.push_back(5); v.push_back(2); v.push_back(9);
    int x= 9;
    int idx=-1;
    for (int i = 0; i < v.size(); i++)
    {
        if(v[i]==x) idx =i;
    }
         cout<<idx;
    
}
//Alternate / better method 
// for (int i = v.size()-1; i >=0; i--)
// {
//     if(x==v[i])
//     idx=i;
//     break;
// }
