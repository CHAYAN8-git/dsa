#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main()
{
    stack<int> st;
    stack<int> temp;
    stack<int> rt;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4); // 4321
    while (!st.empty())
    {
        int a = st.top();
        temp.push(a);
        st.pop();
    }
     while (!temp.empty())
    {
        int a = temp.top();
        rt.push(a);
        temp.pop();
    }
     while (!rt.empty())
    {
        int a = rt.top();
        st.push(a);
        rt.pop();
    }
     while (!st.empty())
    {
        int a = st.top();
        cout<<a;
        st.pop();
    }
}
