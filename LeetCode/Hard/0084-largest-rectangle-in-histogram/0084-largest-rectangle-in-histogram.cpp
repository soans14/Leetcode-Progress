class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        int ans=0,temp;
        for(int i=0;i<heights.size();i++){
            while(!st.empty()&&heights[st.top()]>heights[i]){
                temp=st.top();
                st.pop();
                if(st.empty()){
                    ans=max(ans,(i)*heights[temp]);
                }
                else{
                    ans=max(ans,(i-st.top()-1)*heights[temp]);
                }
            }
            st.push(i);
        }
        while(!st.empty()){
            temp=st.top();
            st.pop();
            if(st.empty()){
                ans=max(ans,((int)heights.size())*heights[temp]);
            }
            else{
                ans=max(ans,((int)heights.size()-st.top()-1)*heights[temp]);
            }
        }
        return ans;
    }
};