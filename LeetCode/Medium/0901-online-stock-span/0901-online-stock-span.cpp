class StockSpanner {
public:
    stack<pair<int,int>> st;
    int count;
    StockSpanner() {
        count=1;
    }
    
    int next(int price) {
        if(st.empty()||st.top().first>price){
            st.push({price,1});
            return 1;
        }
        else{
            count=1;
            while(!st.empty()&&st.top().first<=price){
                auto it=st.top();
                count+=it.second;
                st.pop();
            }
            st.push({price,count});
        }
        return count;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */