class Solution {
public:
    string reverseWords(string s) {
        int i=s.size()-1,j=s.size()-1;
        string ans;
        while(j>=0){
            while(i>=0&&s[i]!=' '){
                i--;
            }
            if(i!=j){
                for(int k=i+1;k<=j;k++){
                    ans.push_back(s[k]);
                }
                ans.push_back(' ');
                i--;
                j=i;
            }
            else{
                j--;
                i--;
            }
        }
        ans.pop_back();
        return ans;
    }
};