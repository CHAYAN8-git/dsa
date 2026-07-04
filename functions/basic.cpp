#include<iostream>
using namespace std;
void starprinter(int * n )//parameters return type // data type =void nothing i.e
{
    for (int i = 1; i <= *n; i++)
    {
        for (int j= 1; j <=i; j++)
        {
            cout<<"*";
        }
        cout<<endl;
        
    }
    return;
    
}
int main()
{
    int n ;
    int x;
    cout<<"How many times you need this star triangle ?";
    cin>>x;
   int  i=1;
    while(i<=x){
    cout<<"Enter rows :";
    cin>>n;
    
    starprinter(&n); //function call
i++;
}
    return 0;
}
//The importance of function = in projects we always tend to use same/similar piece of code in the project multiple times , but not always we are looking for continuous repetition ...loops
