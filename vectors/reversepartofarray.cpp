//wap to reverse a part of array..
#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> &v )
{
    for (int i = 0; i < v.size(); i++)
    {
        cout<<v.at(i)<<"  ";
    }  
    cout<<endl; 
}
vector<int> reverse(vector<int> &v,int start_idx,int end_idx){
    int i = start_idx;//i,j not required though wasting memory 
    int j = end_idx;
    while (i<=j)
    {
        int temp = v[i];
        v[i]= v[j];
        v[j]= temp;
        i++;
        j--;
    }
    return v;
    
}
int main()
{
    vector<int> v;
    v.push_back(1);
    v.push_back(6);
    v.push_back(2);
    v.push_back(3);
    v.push_back(7);
    v.push_back(4);
    display(v);
    cout<<"After Reversal ...";
    reverse(v , 0 , 2);
    display(v);
    
}