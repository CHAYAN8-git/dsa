// Given a string consisting of lowercase english alphabets ..print the character that is occurring most number of times
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cout << "Enter string here :";
    getline(cin, s);
    char ch ;
    int max = INT32_MIN;
    for (int i = 0; i < s.length(); i++)
    {
        int count = 0;
        for (int j = i; j < s.length(); j++)
        {
            if (s[i] == s[j])
                count++;
        }
        if (max < count)
         {   max = count;
            ch =s[i];
         }
    }
    cout<<max<<" "<<ch;
}
