class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0,j,k;
        for(j=0;j<words.size();j++){
            for(k=0;k<words[j].size();k++){
                if(i==s.size()||s[i]!=words[j][k]){
                    return false;
                }
                i++;
            }
            if(i==s.size()){
                return true;
            }
        }
        return i==s.size()?true:false;
    }
};