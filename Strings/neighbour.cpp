/*Input a string and return the number of times the neighbour-ing characters are different from each other.. */
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cout << "Enter here :";
    getline(cin, s);
    int count = 0;
    int i = 0;
    while (i<s.length())
    {
        if(n==1) break;
        if (i == 0)
        {
            if (s[i] != s[i + 1])
                count++;
        }
        else if (i == s.length() - 1)
        {
            if (s[i] != s[i - 1])
                count++;
        }
        else if (s[i] != s[i + 1] && s[i] != s[i - 1])
        {
            count++;
        }
        else
        {
        }
        i++;
    }
    cout << count << endl;
}