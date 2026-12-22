class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        stack<int> st;
        vector<int> nse,psee,nge,pgee;
        long long summax=0,summin=0;
        for(int i=nums.size()-1;i>=0;i--){
            while(!st.empty()&&nums[st.top()]>=nums[i]){
                st.pop();
            }
            if(!st.empty()){
                nse.push_back(st.top());
            }
            else{
                nse.push_back((int)nums.size());
            }
            st.push(i);
        }
        reverse(nse.begin(),nse.end());
        st=stack<int>();
        for(int i=0;i<nums.size();i++){
            while(!st.empty()&&nums[st.top()]>nums[i]){
                st.pop();
            }
            if(!st.empty()){
                psee.push_back(st.top());
            }
            else{
                psee.push_back(-1);
            }
            st.push(i);
        }
        st=stack<int>();
        for(int i=nums.size()-1;i>=0;i--){
            while(!st.empty()&&nums[st.top()]<=nums[i]){
                st.pop();
            }
            if(!st.empty()){
                nge.push_back(st.top());
            }
            else{
                nge.push_back((int)nums.size());
            }
            st.push(i);
        }
        reverse(nge.begin(),nge.end());
        st=stack<int>();
        for(int i=0;i<nums.size();i++){
            while(!st.empty()&&nums[st.top()]<nums[i]){
                st.pop();
            }
            if(!st.empty()){
                pgee.push_back(st.top());
            }
            else{
                pgee.push_back(-1);
            }
            st.push(i);
        }
        for(int i=0;i<nums.size();i++){
            summin=summin+(nums[i]*1LL*(i-psee[i])*(nse[i]-i));
            summax=summax+(nums[i]*1LL*(i-pgee[i])*(nge[i]-i));
        }
        return summax-summin;
    }
};