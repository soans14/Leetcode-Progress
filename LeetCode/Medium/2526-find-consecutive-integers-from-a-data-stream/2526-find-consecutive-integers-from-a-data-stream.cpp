class DataStream {
public:
    queue<int> q;
    int v,n,count;
    DataStream(int value, int k) {
        v=value;
        n=k;
        count=0;
    }
    
    bool consec(int num) {
        if(q.size()<n){
            q.push(num);
            if(num==v){
                count++;
            }
            if(count==n){
                return true;
            }
            return false;
        }
        else{
            if(q.front()==v){
                count--;
            }
            q.pop();
            q.push(num);
            if(num==v){
                count++;
            }
            if(n==count){
                return true;
            }
            return false;
        }
    }
};

/**
 * Your DataStream object will be instantiated and called as such:
 * DataStream* obj = new DataStream(value, k);
 * bool param_1 = obj->consec(num);
 */