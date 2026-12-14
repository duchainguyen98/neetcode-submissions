/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prevNote = nullptr;
        ListNode* currNote = head;

        while (currNote) {
            ListNode* temp = currNote->next;
            currNote->next=prevNote;
            prevNote = currNote;
            currNote = temp;
        }
        return prevNote;
    }
};
