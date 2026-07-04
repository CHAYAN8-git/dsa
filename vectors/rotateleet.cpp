//Wap rotate the given array 'a' by k steps ,where k is non - negative...
//note : k can be greater than n as well where n is the size of array 'a'.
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
void reverse(vector<int> &v,int start_idx,int end_idx){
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
    v.push_back(8);
    int k =9;
    int n =v.size();//n=7
    if (k>n) 
    {
        k%=n;
    }
    
    display(v);
    reverse(v , 0 , n-k-1);//0 to n-k-1
    reverse(v , n-k, n-1);//n-k , n-1
    reverse(v,0 ,n-1);//0 to n-1
    display(v);
}

//eg 1 6 2  3 7 4 
//k=2
//7 4 1 6 2 3 
