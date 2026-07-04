#include <iostream>
using namespace std;
class Node
{
    public:
    int val;
    Node *next;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

int main()
{
    Node n1(50), n2(30), n3(40),n4(44);
    n1.next = &n2;
    n2.next = &n3;
    n3.next = &n4;
    Node *ptr = &n1;
    while (ptr!=NULL)
    {
        cout<<(*ptr).val<<" ";
        ptr =ptr->next;
    }
    
    
}