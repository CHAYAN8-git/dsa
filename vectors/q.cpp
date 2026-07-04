#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> v1(7,4);
    v1[0]=4;
    v1[1]=5;
    v1[2]=4;
    v1[3]=3;
    v1[6]=9;

    int x =4;
    bool flag = true ;
    int last;
    for (int i = 0; i <= v1.size(); i++)
    {
        if(x==v1[i]){
            flag = false ;
            last =i;

        }
        else if(x==v1[i] && flag == false)
        {
            flag =true;
            last=i;
        }
    }
    cout<<last;
}