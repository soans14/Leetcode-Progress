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
    ListNode* reverse(ListNode* head) {
        if(head==NULL){
            return NULL;
        }
        else if(head->next==NULL){
            return head;
        }
        else if(head->next->next==NULL){
            head->next->next=head;
            head=head->next;
            head->next->next=NULL;
        }
        else{
            ListNode* prev=head;
            ListNode* temp=head->next;
            ListNode* front=head->next->next;
            head->next=NULL;
            while(front!=NULL){
                temp->next=prev;
                prev=temp;
                temp=front;
                front=front->next;
            }
            temp->next=prev;
            head=temp;
        }
        return head;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        l1=reverse(l1);
        l2=reverse(l2);
        ListNode* ans=new ListNode((l1->val+l2->val)%10);
        ListNode* mover=new ListNode();
        ListNode* temp1=l1;
        ListNode* temp2=l2;
        mover=ans;
        int carry=0;
        if(l1->val+l2->val>9){
            carry=1;
        }
        temp1=temp1->next;
        temp2=temp2->next;
        while(temp1!=NULL&&temp2!=NULL){
            ListNode* temp=new ListNode((carry+temp1->val+temp2->val)%10);
            if(carry+temp1->val+temp2->val>9){
                carry=1;
            }
            else{
                carry=0;
            }
            mover->next=temp;
            mover=temp;
            temp1=temp1->next;
            temp2=temp2->next;
        }
        while(temp1!=NULL){
            ListNode* temp=new ListNode((carry+temp1->val)%10);
            if(temp1->val+carry>9){
                carry=1;
            }
            else{
                carry=0;
            }
            mover->next=temp;
            mover=temp;
            temp1=temp1->next;
        }
        while(temp2!=NULL){
            ListNode* temp=new ListNode((carry+temp2->val)%10);
            if(temp2->val+carry>9){
                carry=1;
            }
            else{
                carry=0;
            }
            mover->next=temp;
            mover=temp;
            temp2=temp2->next;
        }
        if(carry){
            ListNode* temp=new ListNode(carry);
            mover->next=temp;
        }
        return reverse(ans);
    }
};