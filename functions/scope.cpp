#include<iostream>
using namespace std;
int mini(int x , int y)// different dabbe with same name local var of mini
{
    int a;
    if (x<y)
    {
        a=x;
    }
    else a=y;
    return a;
    
}
int main()
{
    int x,y;//different from mini=>x,y
    cin>>x>>y;
    cout<<mini(x,y);

}