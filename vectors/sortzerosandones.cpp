//sort the arrays of zeros(0's) and ones (1's)
//Two pass method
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
void sort01(vector<int> &v)
{
     v.size();
    int noo= 0;
    int noz= 0;
    for (int i = 0; i < v.size(); i++)
    {
        if(v[i]==0) noz++;
        else noo++;
        
    }
    for (int i = 0; i < v.size(); i++)
    {
        if(i>=noz){
            v[i]=1;
        }
        else{
            v[i]=0;
        }
    }
    
    return ;
    
}
int main()
{
    vector<int> v;
    v.push_back(0);
    v.push_back(1);
     v.push_back(0);
      v.push_back(0);
       v.push_back(1);
        v.push_back(1);
         v.push_back(0);
          v.push_back(1);

    sort01(v);
    display(v);
}