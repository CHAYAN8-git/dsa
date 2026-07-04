#include<iostream>
using namespace std;
int main()
{
        int n;
        cout<<"Enter rows :";
        cin>>n;
        for(int i=0;i<=n;i++)
        {
                int first =1 ;
                cout<<first;

                for(int j=1;j<=i;j++)
                {
                    int icj=combination(i,j);
                    cout<<icj;
                }
                cout<<endl;
        }
}





//ncr+1=ncr*n-r/r+1