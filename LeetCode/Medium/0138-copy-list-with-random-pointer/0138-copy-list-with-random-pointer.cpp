/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* temp=head;
        if(head==NULL){
            return NULL;
        }
        while(temp!=NULL){
            Node* copy=new Node(temp->val);
            copy->next=temp->next;
            temp->next=copy;
            temp=temp->next->next;
        }
        temp=head;
        while(temp!=NULL){
            if(temp->random!=NULL){
                temp->next->random=temp->random->next;
            }
            temp=temp->next->next;
        }
        temp=head;
        Node* res=temp->next;
        Node* temp2=res;
        while(temp->next->next!=NULL){
            temp->next=temp->next->next;
            temp2->next=temp2->next->next;
            temp=temp->next;
            temp2=temp2->next;
        }
        temp->next=NULL;
        return res;
    }
};