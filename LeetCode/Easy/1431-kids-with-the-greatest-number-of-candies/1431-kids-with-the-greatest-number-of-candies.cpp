class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> ans;
        int greatest=0;
        for(int i:candies){
            greatest=max(greatest,i);
        }
        for(int i:candies){
            if(i+extraCandies>=greatest){
                ans.push_back(true);
            }
            else{
                ans.push_back(false);
            }
        }
        return ans;
    }
};