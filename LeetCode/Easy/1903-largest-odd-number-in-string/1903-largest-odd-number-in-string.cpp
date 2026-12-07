class Solution {
public:
    string largestOddNumber(string num) {
        int p=-1;
        for(int i=num.size()-1;i>=0;i--){
            if((num[i]-'0')%2){
                p=i;
                break;
            }
        }
        return p!=-1?num.substr(0,p+1):"";
    }
};