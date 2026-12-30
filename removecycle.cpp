#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int data)
    {
        this->data = data;
        next = NULL;
    }
};

class List
{
public:
    Node *head;
    Node *tail;

    List()
    {
        head = NULL;
        tail = NULL;
    }

    void push_front(int val)
    {
        Node *newNode = new Node(val);

        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            newNode->next = head;
            head = newNode;
        }
    }

    void pop_front()
    {
        if (head == NULL)
        {
            return;
        }

        Node *temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;

        if (head == NULL)
        {
            tail = NULL;
        }
    }
};

void printList(Node *head)
{
    Node *temp = head;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

bool isCycle(Node *head)
{
    Node *slow = head;
    Node *fast = head;

    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast)
        {
            return true;
        }
    }

    return false;
}

void removeCycle(Node *head)
{
    Node *slow = head;
    Node *fast = head;

    bool cycle = false;

    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast)
        {
            cycle = true;
            break;
        }
    }

    if (!cycle)
    {
        cout << "Cycle doesn't exist\n";
        return;
    }

    cout << "Cycle exists\n";

    slow = head;

    if (slow == fast)
    {
        while (fast->next != slow)
        {
            fast = fast->next;
        }

        fast->next = NULL;
    }
    else
    {
        Node *prev = NULL;

        while (slow != fast)
        {
            slow = slow->next;
            prev = fast;
            fast = fast->next;
        }

        prev->next = NULL;
    }
}

int main()
{
    List ll;

    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);

    ll.tail->next = ll.head;

    removeCycle(ll.head);

    cout << "Linked List after removing cycle:\n";
    printList(ll.head);

    return 0;
}
