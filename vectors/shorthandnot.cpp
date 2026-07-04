#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> v(5,7);//initial size is 5 and each element is 7 => 77777
    for(int i = 0 ; i<5 ;i++)
    {
        cout<<v[i]<<endl;
    }


}