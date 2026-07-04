#include <iostream>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node *prev;
    Node(int val)
    {
        this->val = val;
        prev = NULL;
        next = NULL;
    }
};
class DoublyLinkedList
{
    Node *head;
    Node *tail;
    int size;
};

int main()
{
}