
#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* next;

    node(int val) {
        data = val;
        next = NULL;
    }
};

class list {
    node* head;
    node* tail;

public:
    list() {
        head = NULL;
        tail = NULL;
    }

    // Insert at beginning
    void push_front(int val) {
        node* newNode = new node(val);

        if(head == NULL) {
            head = tail = newNode;
        }
        else {
            newNode->next = head;
            head = newNode;
        }
    }

    // Insert at end
    void push_back(int val) {
        node* newNode = new node(val);

        if(head == NULL) {
            head = tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Print linked list
    void printlist() {
        node* temp = head;

        while(temp != NULL) {
            cout << temp->data << "->";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    // Insert at given position (0-based)
    void insert(int val, int pos) {

        if(pos < 0) {
            cout << "Invalid position\n";
            return;
        }

        if(pos == 0) {
            push_front(val);
            return;
        }

        node* temp = head;

        for(int i = 0; i < pos - 1; i++) {
            if(temp == NULL) {
                cout << "Position is INVALID\n";
                return;
            }
            temp = temp->next;
        }

        if(temp == NULL) {
            cout << "Position is INVALID\n";
            return;
        }

        node* newNode = new node(val);

        newNode->next = temp->next;
        temp->next = newNode;

        if(newNode->next == NULL) {
            tail = newNode;
        }
    }
};

int main() {

    list ll;

    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);

    ll.push_back(4);
    ll.push_back(5);

    ll.printlist();

    ll.insert(100, 2);

    ll.printlist();

    return 0;
}
