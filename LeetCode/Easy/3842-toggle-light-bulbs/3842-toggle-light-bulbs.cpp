class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> count(101,false);
        vector<int> ans;
        for(int i:bulbs){
            count[i]=count[i]?false:true;
        }
        for(int i=1;i<101;i++){
            if(count[i]){
                ans.push_back(i);
            }
        }
        return ans;
    }
};