class Solution {
public:
    int minImpossibleOR(vector<int>& nums) {
        int check=1;
        while(find(nums.begin(),nums.end(),check)!=nums.end()){
            check=check<<1;
        }
        return check;
    }
};