class Solution {
public:
    string resultingString(string s) {
        string st;
        for(char i:s){
            if(st.empty()){
                st.push_back(i);
            }
            else{
                if(abs(st.back()-i)==1||(st.back()=='z'&&i=='a')||(st.back()=='a'&&i=='z')){
                    st.pop_back();
                }
                else{
                    st.push_back(i);
                }
            }
        }
        return st;
    }
};