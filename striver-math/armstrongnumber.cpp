#include <iostream>
using namespace std;
int pow(int a , int b)
{
    //a b 2 3 2*2*2
    int ans =1;
    for (int i = 1; i <= b; i++)
    {
        ans = ans *a;
    }
    return ans;
    
}
int main()
{
    int n;
    cout << "Enter n :";
    cin >> n;
    int a =n;
    int og =n;
    int count = 0 ;
    while(n!=0)
    {
        n/=10;
        count++;
    }
    int armstrong=0;
    while (a != 0)
    {
        int x = a%10;
        a/=10;
       armstrong=armstrong+  pow(x,count);
    }
    if(armstrong==og) cout<<"armstrong yes";
    else cout<<"no ";
    
}