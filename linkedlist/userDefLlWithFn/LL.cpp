#include <iostream>
using namespace std;

class Node // user defined data type ....
{
public:
    int val;
    Node *next;
    Node(int val)
    {
        this->next = NULL;
        this->val = val;
    }
};
class LinkedList // user defined data structure ...
{
public:
    Node *head;
    Node *tail;
    int size;
    LinkedList()
    {
        head = NULL;
        tail = NULL;
        size = 0;
    }
    void insertAtEnd(int val)
    {
        Node *temp = new Node(val);
        if (size == 0)
            head = tail = temp;
        else
        {
            tail->next = temp;
            tail = temp;
        }
        size++;
    }
    void display()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->val << "  ";
            temp = temp->next;
        }
        cout << endl;
    }
    void insertAtHead(int val)
    {
        Node *temp = new Node(val);
        if (size == 0)
        {
            head = tail = temp;
        }
        else
        {
            temp->next = head;
            head = temp;
        }
        size++;
    }
    void insertAtIndex(int idx, int val)
    {
        Node *temp = new Node(val);
        if (idx < 0 || idx > size)
        {
            cout << "Invalid index.." << endl;
        }
        else if (idx == 0)
        {
            insertAtHead(val);
        }
        else if (idx == size)
        {
            insertAtEnd(val);
        }
        else
        {
            Node *temp1 = head;
            int iterator = 0;
            while (iterator != idx - 1)
            {
                temp1 = temp1->next;
                iterator++;
            }
            temp->next = temp1->next;

            temp1->next = temp;
            size++;
        }
    }
    int getAtIdx(int idx)
    {
        if (idx < 0 || idx >= size)
        {
            cout << "invalid index" << endl;
            return -1;
        }

        Node *temp = head;
        int target = 0;
        while (target != idx)
        {
            temp = temp->next;
            target++; //
        }
        return temp->val;
    }
    void deleteAtHead()
    {
        if (size == 0)
        {
            cout << "List is empty...";
            return;
        }

        head = head->next;
        size--;
    }
    void deleteAtTail()
    {
        if (size == 0)
            cout << "list is empty";
        Node *temp = head;
        while (temp->next != tail)
        {
            temp = temp->next;
        }
        temp->next = NULL;
        tail = temp;
        size--;
        return;
    }
    void deleteAtIndex(int idx)
    {
        if (size == 0 || idx >= size)
        {
            cout << "Invalid index";
            return;
        }
        else if (idx == 0)
        {
            deleteAtHead();
        }
        else if (idx == size - 1)
        {
            deleteAtTail();
        }
        else
        {
            Node *temp = head;
            for (int i = 1; i < idx; i++)
            {
                temp = temp->next;
            }
            temp->next = temp->next->next;
            size--;
        }
    }
};

int main()
{
    LinkedList ll;

    ll.insertAtEnd(10);
    ll.insertAtEnd(123);
    ll.display();
    ll.insertAtHead(70);
    ll.display();
    ll.insertAtIndex(2, 99);
    ll.display();
    // ll.deleteAtHead();
    // ll.display();
    // ll.deleteAtTail();
    // ll.display();
    ll.deleteAtIndex(2);
    ll.display();
    ll.deleteAtIndex(1);
    ll.display();

    // ll.deleteAtHead();
    // ll.deleteAtHead();
    // int res = ll.getAtIdx(4);
    // cout << res<<endl;
}
// void insertAtEnd(Node *head, int val) for manually made linked list
// {
//     Node * t = new Node(val);
//     while (head->next!=NULL)   head = head->next;
//         head->next= t;

// }
// cout<<ll.size;
// // ll.insertAtEnd(a, 20) ,, for manually made linked list ...
// for (int i = 1; i <= idx; i++) // other method to get the value at index......
// {
//     temp=temp.next;
// }
