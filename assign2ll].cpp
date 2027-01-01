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

ListNode *deleteNodes(ListNode *head, int m, int n)
{

    if (head == NULL || m <= 0)
    {
        return NULL;
    }

    if (n <= 0)
    {
        return head;
    }

    ListNode *pre = head;

    while (pre != NULL)
    {

        for (int i = 1; i < m && pre != NULL; i++)
        {
            pre = pre->next;
        }

        if (pre == NULL)
        {
            return head;
        }

        ListNode *cur = pre->next;

        for (int i = 0; i < n && cur != NULL; i++)
        {
            ListNode *temp = cur;
            cur = cur->next;
            delete temp;
        }

        pre->next = cur;

        pre = cur;
    }

    return head;
}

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
    head->next->next->next->next->next = new ListNode(6);
    head->next->next->next->next->next->next = new ListNode(7);
    head->next->next->next->next->next->next->next = new ListNode(8);

    int m = 2;
    int n = 2;

    cout << "Original List: ";
    printList(head);

    head = deleteNodes(head, m, n);

    cout << "Updated List: ";
    printList(head);

    return 0;
}
