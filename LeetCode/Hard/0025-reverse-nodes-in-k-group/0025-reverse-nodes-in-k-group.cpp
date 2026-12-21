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
    void reverse(ListNode* head){
        if(head==NULL||head->next==NULL){
            return;
        }
        ListNode* temp=head->next;
        ListNode* prev=head;
        ListNode* front;
        prev->next=NULL;
        while(temp!=NULL){
            front=temp->next;
            temp->next=prev;
            prev=temp;
            temp=front;
        }
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp=head;
        ListNode* prev=NULL;
        ListNode* front;
        ListNode* kthNode=temp;
        int i=k;
        while(kthNode!=NULL){
            kthNode=temp;
            k=i;
            while(--k&&kthNode!=NULL){
                kthNode=kthNode->next;
            }
            if(kthNode==NULL){
                if(prev!=NULL){
                    prev->next=front;
                }
                break;
            }
            front=kthNode->next;
            kthNode->next=NULL;
            reverse(temp);
            if(temp==head){
                head=kthNode;
            }
            else{
                prev->next=kthNode;
            }
            prev=temp;
            temp=front;
        }
        return head;
    }
};