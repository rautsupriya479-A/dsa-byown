#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

class Stack
{
    Node *head;

public:
    Stack()
    {
        head = NULL;
    }

    void push(int val)
    {
        Node *newNode = new Node(val);

        newNode->next = head;
        head = newNode;
    }

    void pop()
    {
        if (isEmpty())
        {
            cout << "Stack is empty!" << endl;
            return;
        }

        Node *temp = head;
        head = head->next;

        delete temp;
    }

    int top()
    {
        if (isEmpty())
        {
            cout << "Stack is empty!" << endl;
            return -1;
        }

        return head->data;
    }

    bool isEmpty()
    {
        return head == NULL;
    }

    void display()
    {
        Node *temp = head;

        while (temp != NULL)
        {
            cout << temp->data << endl;
            temp = temp->next;
        }
    }
};

int main()
{

    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    cout << "Stack elements:" << endl;
    s.display();

    cout << "Top element: " << s.top() << endl;

    s.pop();

    cout << "After pop:" << endl;
    s.display();

    cout << "Top element: " << s.top() << endl;

    return 0;
}
