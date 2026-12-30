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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* dummy=new ListNode(-1);
        ListNode* tail=dummy;
        while(list1 && list2){
            if(list1->val >= list2->val){
                tail->next=list2;
                list2=list2->next;
            }
            else{
                tail->next=list1;
                list1=list1->next;
            }
            tail=tail->next;
               
        }
        if(list1){
            tail->next=list1;
        }
        else{
            tail->next=list2;
        }
        return dummy->next;
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.empty()) return NULL;

        return divide(lists, 0, lists.size() - 1);
    }
    ListNode* divide(vector<ListNode*>& lists, int left, int right) {

        if (left == right) {
            return lists[left];
        }

        int mid = left + (right - left) / 2;

        ListNode* l1 = divide(lists, left, mid);
        ListNode* l2 = divide(lists, mid + 1, right);

        return mergeTwoLists(l1, l2);                    
    
    }

};