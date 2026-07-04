#include<iostream>
#include<stack>
using namespace std;
int main()
{
    stack<int> st;
    cout<<st.empty()<<endl;
    st.push(1);
    st.push(2);     
    cout<<st.top()<<endl;
    //CD rack 
    //insertion of element in stack only happens at top
    //deletion of element in stack only happens at top
    //stack is a LIFO data structure
    //accessing of element in stack only happens at top
    //time complexity for insertion and deletion is O(1)
    //stack is implemented using array or linked list
    //stack is used in function call, undo operation, expression evaluation, backtracking etc
    //stack is a container adaptor, it gives the programmer the functionality of a stack data structure
    //st.push() - adds an element to the top of the stack
    //st.pop() - removes the top element of the stack
    //st.top() - returns the top element of the stack
    //st.pop returns void, it does not return the top element of the stack
    //tc of deleting n elements from stack is O(n)

}