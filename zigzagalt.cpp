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
};

void printList(Node *head)
{
    Node *temp = head;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

Node *splitAtMid(Node *head)
{
    Node *slow = head;
    Node *fast = head;
    Node *prev = NULL;

    while (fast != NULL && fast->next != NULL)
    {
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }

    if (prev != NULL)
        prev->next = NULL;

    return slow;
}

Node *reverse(Node *head)
{
    Node *prev = NULL;
    Node *curr = head;
    Node *next = NULL;

    while (curr != NULL)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}

Node *zigzagLL(Node *head)
{
    if (head == NULL || head->next == NULL)
        return head;

    Node *rightHead = splitAtMid(head);

    Node *rightHeadRev = reverse(rightHead);

    Node *left = head;
    Node *right = rightHeadRev;

    Node *nextLeft = NULL;
    Node *nextRight = NULL;

    while (left != NULL && right != NULL)
    {
        nextLeft = left->next;
        nextRight = right->next;

        left->next = right;
        right->next = nextLeft;

        left = nextLeft;
        right = nextRight;
    }

    return head;
}

int main()
{
    List ll;

    ll.push_front(5);
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);

    cout << "Original Linked List: ";
    printList(ll.head);

    ll.head = zigzagLL(ll.head);

    cout << "Zigzag Linked List: ";
    printList(ll.head);

    return 0;
}
