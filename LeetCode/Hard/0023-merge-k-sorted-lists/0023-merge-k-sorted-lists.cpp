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
    ListNode* merge(ListNode* l1,ListNode* l2){
        if(l1==NULL){
            return l2;
        }
        if(l2==NULL){
            return l1;
        }
        ListNode* temp=l1;
        if(l1->val>l2->val){
            temp=l2;
            l2=l1;
            l1=temp;
        }
        ListNode* res=l1;
        while(l1!=NULL&&l2!=NULL){
            while(l1!=NULL&&l1->val<=l2->val){
                temp=l1;
                l1=l1->next;
            }
            temp->next=l2;
            temp=l2;
            l2=l1;
            l1=temp;
        }
        return res;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0){
            return NULL;
        }
        if(lists.size()==1){
            return lists[0];
        }
        ListNode* res=merge(lists[0],lists[1]);
        for(int i=2;i<lists.size();i++){
            res=merge(res,lists[i]);
        }
        return res;
    }
};