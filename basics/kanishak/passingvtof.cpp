#include<iostream>
#include<vector>
using namespace std;
void change(vector<int>* 

    v)
{
    (*v)[0]=8;
    return; 
}
int main()
{
    vector<int> v;
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.push_back(6);
    v.push_back(7);
    cout<<"before calling"<<endl;
    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<endl;
    }
    change(&v);
    cout<<"After calling"<<endl;
     for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<endl;
    }
    
    
}