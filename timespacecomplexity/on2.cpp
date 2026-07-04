#include <iostream>
using namspace std;
int main()
{
    int n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            cout << "Random";
        }
    }
    // Time complexity for the code will be o(n*n)= O(n^2)
    // No. of iterations => on i =1 => n ,i= 2 =n , 3 =n ,,,,,,,n=n
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "Random2";
            //
        }
    }
    // Iteration count = for i =1 j=1 i=2 j will be  2 similarly for i = n j will executed n times
    //  So 1+2+3+4+......+n=n*(n+1)/2= (n^2 + n)/2
    //  So finally it will be O(n^2)
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= m; j++)
        {
            cout << "Time complexity ";
        }
        // Time complexity for this loop wil be
        // When i =0 j will run m times
        // When i=1 j will again perform m operations
        // When i =2 j will again perform  m operations
        // So m+m+m+m+m ......+m for n times
        // So the final time ccompelxity will be O(m*n)

        // Calculate the time complexity for the below code snippet
        int c = 0;
        // k!=1
        for (int i = 1; i <= n; i *= 2)
        {
            c++;
        }
        // let say n =10
        // for i = 1 code n/2 times code will rum for 1,2,4,8
        //So if n is given the time complexity will be O(4)
    }

}