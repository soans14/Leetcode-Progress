class Solution {
public:
    string convertToTitle(int columnNumber) {
        string ans;
        int div=26,rem=0;
        while(columnNumber>0){
            columnNumber--;
            rem=columnNumber%26;
            ans.push_back('A'+rem);
            columnNumber/=26;
        }
        for(int i=0;i<ans.size()/2;i++){
            swap(ans[i],ans[ans.size()-i-1]);
        }
        return ans;
    }
};