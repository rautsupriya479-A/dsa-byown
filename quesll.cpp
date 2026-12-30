#include <iostream>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;

    ListNode(int x)
    {
        val = x;
        next = NULL;
    }
};

class Solution
{
public:
    bool isPalindrome(ListNode *head)
    {
        int arr[1000];
        int i = 0;

        while (head != NULL)
        {
            arr[i] = head->val;
            i++;
            head = head->next;
        }

        int left = 0;
        int right = i - 1;

        while (left < right)
        {
            if (arr[left] != arr[right])
            {
                return false;
            }

            left++;
            right--;
        }

        return true;
    }
};

int main()
{
    Solution s;

    ListNode *head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(2);
    head->next->next->next = new ListNode(1);

    if (s.isPalindrome(head))
    {
        cout << "Palindrome";
    }
    else
    {
        cout << "Not Palindrome";
    }

    return 0;
}
