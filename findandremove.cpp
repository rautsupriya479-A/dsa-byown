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

    ~Node()
    {
        cout << "~Node " << data << endl;

        if (next != NULL)
        {
            delete next;
            next = NULL;
        }
    }
};

class list
{
    Node *head;
    Node *tail;

public:
    list()
    {
        head = NULL;
        tail = NULL;
    }

    ~list()
    {
        cout << "list destructor\n";

        if (head != NULL)
        {
            delete head;
            head = NULL;
            tail = NULL;
        }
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

    void push_back(int val)
    {
        Node *newNode = new Node(val);

        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void printlist()
    {
        Node *temp = head;

        while (temp != NULL)
        {
            cout << temp->data << "->";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    void insert(int val, int pos)
    {

        if (pos < 0)
        {
            cout << "Position is INVALID\n";
            return;
        }

        if (pos == 0)
        {
            push_front(val);
            return;
        }

        Node *temp = head;

        for (int i = 0; i < pos - 1; i++)
        {

            if (temp == NULL)
            {
                cout << "Position is INVALID\n";
                return;
            }

            temp = temp->next;
        }

        if (temp == NULL)
        {
            cout << "Position is INVALID\n";
            return;
        }

        Node *newNode = new Node(val);

        newNode->next = temp->next;
        temp->next = newNode;

        if (newNode->next == NULL)
        {
            tail = newNode;
        }
    }

    void pop_front()
    {

        if (head == NULL)
        {
            cout << "Linked list is empty\n";
            return;
        }

        Node *temp = head;

        head = head->next;
        temp->next = NULL;

        if (head == NULL)
        {
            tail = NULL;
        }

        delete temp;
    }
    void pop_back()
    {

        if (head == NULL)
        {
            cout << "Linked list is empty\n";
            return;
        }

        if (head == tail)
        {
            delete head;
            head = tail = NULL;
            return;
        }

        Node *temp = head;

        while (temp->next != tail)
        {
            temp = temp->next;
        }

        temp->next = NULL;

        delete tail;

        tail = temp;
    }
    int search_itr(int key)
    {
        Node *temp = head;
        int idx = 0;
        while (temp != NULL)
        {
            if (temp->data == key)
            {
                return idx;
            }
            temp = temp->next;
            idx++;
        }
        return -1;
    }
    int helper(Node *temp, int key)
    {
        if (temp == NULL)
        {
            return -1;
        }
        if (temp->data == key)
        {
            return 0;
        }
        int idx = helper(temp->next, key);
        if (idx == -1)
        {
            return -1;
        }
        return idx + 1;
    }
    int searchRec(int key)
    {
        return helper(head, key);
    }

    void reverse()
    {
        Node *Curr = head;
        Node *Prev = NULL;
        while (Curr != NULL)
        {
            Node *Next = Curr->next;
            Curr->next = Prev;
            Prev = Curr;
            Curr = Next;
        }
        head = Prev;
    }
    int getSize()
    {
        int count = 0;
        Node *temp = head;
        while (temp != NULL)
        {
            count++;
            temp = temp->next;
        }
        return count;
    }
    void removeNth(int N)
    {
        int size = getSize();

        if (N <= 0 || N > size)
        {
            cout << "Invalid position" << endl;
            return;
        }

        Node *dummy = new Node(0);
        dummy->next = head;

        Node *slow = dummy;
        Node *fast = head;

        for (int i = 0; i < N; i++)
        {
            fast = fast->next;
        }

        while (fast != NULL)
        {
            slow = slow->next;
            fast = fast->next;
        }

        Node *to_delete = slow->next;
        cout << "going to_delete:" << to_delete->data << endl;
        slow->next = to_delete->next;

        if (to_delete == tail)
        {
            tail = slow;
        }

        if (slow == dummy)
        {
            head = slow->next;
        }

        to_delete->next = NULL;
        delete to_delete;

        dummy->next = NULL;
        delete dummy;

        if (head == NULL)
        {
            tail = NULL;
        }
    }
};
int main()
{
    list ll;

    ll.push_front(5);
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);

    ll.printlist();

    ll.removeNth(2);
    ll.printlist();
    return 0;
}
