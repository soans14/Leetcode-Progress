class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        stack<int> st;
        vector<int> nse,psee;
        int mod=1e9+7;
        long long sum=0;
        for(int i=arr.size()-1;i>=0;i--){
            while(!st.empty()&&arr[st.top()]>=arr[i]){
                st.pop();
            }
            if(!st.empty()){
                nse.push_back(st.top());
            }
            else{
                nse.push_back((int)arr.size());
            }
            st.push(i);
        }
        reverse(nse.begin(),nse.end());
        st=stack<int>();
        for(int i=0;i<arr.size();i++){
            while(!st.empty()&&arr[st.top()]>arr[i]){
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
        for(int i=0;i<arr.size();i++){
            sum=(sum+(arr[i]*1LL*(i-psee[i])*(nse[i]-i))%mod)%mod;
        }
        return sum;
    }
};