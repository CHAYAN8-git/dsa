#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> v1(5) ;
    for (int i = 0; i < v1.size(); i++)
    {
        v1[i]=i+1;
        cout<<v1[i]<<endl;
    }
    for(int i = 0 ;i<v1.size();i++)
    {
        v1[v1.size()-1]=i+1;
    }
      for (int i = 0; i < v1.size(); i++)
    {
        v1[i]=i+1;
        cout<<v1[i]<<endl;
    }
    
}