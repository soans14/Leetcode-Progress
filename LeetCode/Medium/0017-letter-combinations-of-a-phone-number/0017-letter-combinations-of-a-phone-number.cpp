class Solution {
public:
    unordered_map<int,vector<char>> mpp;
    void recursion(string &digits,int i,vector<string> &ans,string &s){
        if(i==digits.size()){
            ans.push_back(s);
            return;
        }
        for(int j=0;j<mpp[digits[i]-'0'].size();j++){
            s.push_back(mpp[digits[i]-'0'][j]);
            recursion(digits,i+1,ans,s);
            s.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        string s;
        for(int i=2;i<7;i++){
            for(int j=0;j<3;j++){
                mpp[i].push_back('a'+j+(i-2)*3);
            }
        }
        mpp[7].push_back('p');
        mpp[7].push_back('q');
        mpp[7].push_back('r');
        mpp[7].push_back('s');
        mpp[8].push_back('t');
        mpp[8].push_back('u');
        mpp[8].push_back('v');
        mpp[9].push_back('w');
        mpp[9].push_back('x');
        mpp[9].push_back('y');
        mpp[9].push_back('z');
        recursion(digits,0,ans,s);
        return ans;
    }
};