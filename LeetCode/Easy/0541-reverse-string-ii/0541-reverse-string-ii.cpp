class Solution {
public:
    string reverseStr(string s, int k) {
        int i=0,j=k-1;
        while(i<s.size()){
            if(j>=s.size()){
                for(int l=i;l<i+(s.size()-i)/2;l++){
                    swap(s[l],s[s.size()-l+i-1]);
                }
            }
            else{
                for(int l=i;l<i+(k/2);l++){
                    swap(s[l],s[j-l+i]);
                }
            }
            i+=2*k;
            j=i+k-1;
        }
        return s;
    }
};