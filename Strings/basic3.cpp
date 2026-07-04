#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Chayan";
    s[0] = 'N';
    s[1] = 'a';
    cout << s << endl; // Hence string is mutable in  cpp

    //********QUe *********** *//
    /*Input a string of size n and update all the even positions in the string to character
    a consider 0-based indexing*/
    string s2 = "Chayan OG";
    int i = 0;
    while (s2[i] != '\0')
    {
        if (i % 2 == 0)
            s2[i] = 'a';
        i++;
    }
    cout << s2 << endl;
    ;
}