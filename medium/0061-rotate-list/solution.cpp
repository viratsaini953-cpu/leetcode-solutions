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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL || head->next==NULL){
            return head;
        }
        int n=0;
        ListNode *curr=head;
        while(curr!=NULL){
            n++;
            curr=curr->next;
        }
        k=k%n;

        while(k!=0){
            ListNode* temp=head;
            ListNode* prev=head;
            while(prev!=NULL)
            {
                if(prev->next->next==NULL){
                    break;
                }
                prev=prev->next;
            }
            prev->next->next=temp;
            head=prev->next;
            prev->next=NULL;
            k--;
        }
        return head;
    }
};