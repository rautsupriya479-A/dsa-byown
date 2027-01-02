
#include <iostream>
using namespace std;

class ListNode
{
public:
    int val;
    ListNode *next;

    ListNode(int x)
    {
        val = x;
        next = NULL;
    }
};

// Calculate size
int getSize(ListNode *head)
{
    int size = 0;

    while (head != NULL)
    {
        size++;
        head = head->next;
    }

    return size;
}

// Find kth node from end
ListNode *kthfromEnd(ListNode *head, int k)
{
    ListNode *temp = head;

    int size = getSize(head);

    if (k < 1 || k > size)
    {
        return NULL;
    }

    for (int i = 0; i < size - k; i++)
    {
        temp = temp->next;
    }

    return temp;
}

// Swap kth nodes
ListNode *swapNodes(ListNode *head, int k)
{

    int size = getSize(head);

    if (k < 1 || k > size)
    {
        return head;
    }

    ListNode *left = head;

    for (int i = 0; i < k - 1; i++)
    {
        left = left->next;
    }

    ListNode *right = kthfromEnd(head, k);

    // Swap values
    int temp = left->val;
    left->val = right->val;
    right->val = temp;

    return head;
}

// Print linked list
void printList(ListNode *head)
{
    while (head != NULL)
    {
        cout << head->val << " -> ";
        head = head->next;
    }

    cout << "NULL" << endl;
}

int main()
{

    ListNode *head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    cout << "Original List: ";
    printList(head);

    int k = 2;

    head = swapNodes(head, k);

    cout << "After Swapping: ";
    printList(head);

    return 0;
}
