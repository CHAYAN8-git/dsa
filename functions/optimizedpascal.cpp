#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter rows:";
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        int curr =1;
        for (int j = 0; j <=i; j++)
        {
            cout<<curr;
            int next =  curr*(i-j)/(j+1);
            curr = next;
        }
        cout<<endl;
        
    }
    
}
//  nCr+1 =  n!/((r+1)!*(n-r-1)!);
//  (r+1)! = (r+1)r!;
//  (n-r)!= (n-r)* (n-r-1)!;
//  (n-r-1)! = (n-r)!/(n-r);
//  (nCr+1)=(nCr)*((n-r)/(r+1)) 

