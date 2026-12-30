class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;
        for(string i:arr){
            mpp[i]++;
        }
        for(string i:arr){
            if(mpp[i]==1){
                k--;
            }
            if(!k){
                return i;
            }
        }
        return "";
    }
};