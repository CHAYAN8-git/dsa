#include<bits/stdc++.h>
using namespace std ;
void hanoi(int n , char a , char b , char c)
{
    if(n==0) return;
    hanoi(n-1,a,c,b);
    cout<<a<<" -> "<<c<<endl;
    hanoi(n-1,b,a,c);


}
int main()
{
    int n = 3 ;
    hanoi(n,'A','B','C');
    //n-1 disks :A->B recursion
    //Biggest disk: A->c print 
    // n-1 disks : B->C recursion
}