#include <iostream>
using namespace std;
int pow(int a , int b){
    if(b==1) return a;
    // if(b==0) return 1;
    if(b%2==0) return pow(a,b/2)*pow(a,b/2)  ;
    else return pow(a,b/2)*pow(a,b/2) *a ;

    // ans = pow(a,b/2);
    // return pow(a, b/2)*pow(a,b/2);
}
int main()
{
    cout<<pow(2,6);
    return 0;
}
//Tc = O(log n) //space =O()