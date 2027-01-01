#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node *prev;

    Node(int val)
    {
        data = val;
        prev = next = NULL;
    }
};

class Doublylist
{
public:
    Node *head;
    Node *tail;

    Doublylist()
    {
        head = tail = NULL;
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
            head->prev = newNode;
            head = newNode;
        }
    }

    void pop_front()
    {

        if (head == NULL)
        {
            cout << "List is empty!" << endl;
            return;
        }

        Node *temp = head;

        head = head->next;

        if (head != NULL)
        {
            head->prev = NULL;
        }
        else
        {
            tail = NULL;
        }

        temp->next = NULL;
        delete temp;
    }

    void printlist()
    {
        Node *temp = head;

        while (temp != NULL)
        {
            cout << temp->data << " <=> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }
};

int main()
{
    Doublylist dbll;

    dbll.push_front(4);
    dbll.push_front(3);
    dbll.push_front(2);
    dbll.push_front(1);

    cout << "Original List: ";
    dbll.printlist();

    dbll.pop_front();

    cout << "After pop_front: ";
    dbll.printlist();

    return 0;
}
