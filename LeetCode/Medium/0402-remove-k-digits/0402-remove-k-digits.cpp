class Solution {
public:
    string removeKdigits(string num, int k) {
        string s="";
        if(k==num.size()){
            return "0";
        }
        for(int i=0;i<num.size();i++){
            while(!s.empty()&&k&&s.back()>num[i]){
                s.pop_back();
                k--;
            }
            if(k==0){
                for(int j=i;j<num.size();j++){
                    s.push_back(num[j]);
                }
                if(s[0]=='0'){
                    for(int i=0;i<s.size();i++){
                        if(s[i]!='0'){
                            return s.substr(i,s.size()-i);
                        }
                        if(i==s.size()-1){
                            return "0";
                        }
                    }
        }
                return s;
            }
            else{
                s.push_back(num[i]);
            }
        }
        if(k!=0){
            while(k--){
                s.pop_back();
            }
        }
        if(s[0]=='0'){
            for(int i=0;i<s.size();i++){
                if(s[i]!='0'){
                    return s.substr(i,s.size()-i);
                }
                if(i==s.size()-1){
                    return "0";
                }
            }
        }
        return s;
    }
};