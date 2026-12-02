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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* temp = head;
        vector<int> arr;
        while (temp) {
            int x = temp->val;
            arr.push_back(x);
            temp = temp->next;
        }
        while (left < right) {
            swap(arr[left - 1], arr[right - 1]);
            left++;
            right--;
        }
        ListNode* head2 = new ListNode(arr[0]);
        ListNode* temp2 = head2;
        for (int i = 1; i < arr.size(); i++) {
            temp2->next = new ListNode(arr[i]);
            temp2 = temp2->next;
        }
        return head2;
    }
};