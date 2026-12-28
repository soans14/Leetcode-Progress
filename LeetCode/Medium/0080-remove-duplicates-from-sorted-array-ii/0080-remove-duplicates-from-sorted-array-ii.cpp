class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i=0,j=0,count=1;
        for(j=1;j<nums.size();j++){
            nums[i]=nums[j-1];
            if(nums[j-1]==nums[j]){
                count++;
                if(count<=2){
                    i++;
                }
            }
            else{
                count=1;
                i++;
            }
        }
        nums[i]=nums[j-1];
        return i+1;
    }
};