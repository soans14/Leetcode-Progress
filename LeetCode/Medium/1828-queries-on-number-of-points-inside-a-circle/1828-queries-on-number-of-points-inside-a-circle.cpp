class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) {
        vector<int> ans;
        int count;
        for(vector<int> i: queries){
            count=0;
            for(vector<int> j: points){
                count=(j[0]-i[0])*(j[0]-i[0])+(j[1]-i[1])*(j[1]-i[1])<=i[2]*i[2]?count+1:count;
            }
            ans.push_back(count);
        }
        return ans;
    }
};