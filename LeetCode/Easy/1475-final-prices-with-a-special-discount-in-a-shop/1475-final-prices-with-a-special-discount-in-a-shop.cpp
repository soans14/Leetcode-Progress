class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        stack<int> st;
        vector<int> nsee;
        for(int i=prices.size()-1;i>=0;i--){
            while(!st.empty()&&st.top()>prices[i]){
                st.pop();
            }
            if(st.empty()){
                nsee.push_back(prices[i]);
            }
            else{
                nsee.push_back(prices[i]-st.top());
            }
            st.push(prices[i]);
        }
        reverse(nsee.begin(),nsee.end());
        return nsee;
    }
};