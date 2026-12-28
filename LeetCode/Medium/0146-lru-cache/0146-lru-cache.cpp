class LRUCache {
public:
    struct Node{
        int k,val;
        Node* prev;
        Node* next;
        Node(int key, int value) : k(key),val(value),next(NULL),prev(NULL) {}
    };
    int size;
    unordered_map<int,Node*> mpp;
    Node* head=new Node(-1,-1);
    Node* tail=new Node(-1,-1);
    Node* temp=head;
    LRUCache(int capacity) {
        size=capacity;
        tail->prev=head;
        head->next=tail;
    }
    
    int get(int key) {
        if(mpp.find(key)!=mpp.end()){
            temp=mpp[key];
            temp->prev->next=temp->next;
            temp->next->prev=temp->prev;
            head->next->prev=temp;
            temp->next=head->next;
            head->next=temp;
            temp->prev=head;
            return temp->val;
        }
        return -1;
    }
    
    void put(int key, int value) {
        if(mpp.find(key)==mpp.end()){
            if(mpp.size()>=size){
                temp=tail->prev;
                temp->prev->next=tail;
                tail->prev=temp->prev;
                mpp.erase(temp->k);
                delete temp;
            }
            Node* node=new Node(key,value);
            head->next->prev=node;
            node->next=head->next;
            head->next=node;
            node->prev=head;
            mpp[key]=node;
        }
        else{
            temp=mpp[key];
            temp->prev->next=temp->next;
            temp->next->prev=temp->prev;
            head->next->prev=temp;
            temp->next=head->next;
            head->next=temp;
            temp->prev=head;
            temp->val=value;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */