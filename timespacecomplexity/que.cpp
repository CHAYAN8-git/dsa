#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
       cout<<"Calculating the time complexity for the first loop "<<endl;
        int flag =1;
        if(flag==1)
        break;
                             
        //This code will rum 5 operations so in the condition section if n is their n operations will get performed 

    }
    cout<<"Time complexity is O("<<n<<")"<<endl; 
    //SO the time complexity of this code is O(n)
     for (int i = 1; i <=n/2; i++)
    {
        cout<<"Calculating the time space complexity for the second code ";<<endl
        //This code will rum 5 operations so in the condition section if n is their n operations will get performed 
         int flag =1;
        if(flag==1)
        break;

    }
     cout<<"Time complexity should be O("<<n<<"/2)"<<endl; 
     cout<<"But it is still O(n) cause we ignore the constant while calculating te complexity .";
    //SO the time complexity of this code is O(n)


    
}

