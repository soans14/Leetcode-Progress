class Solution {
public:
    string toHex(int num) {
        unsigned int n=num;
        string s;
        int d;
        if(num==0){
            s="0";
        }
        while(n>0){
            d=n%16;
            if(d==15){
                s.push_back('f');
            }
            else if(d==14){
                s.push_back('e');
            }
            else if(d==13){
                s.push_back('d');
            }
            else if(d==12){
                s.push_back('c');
            }
            else if(d==11){
                s.push_back('b');
            }
            else if(d==10){
                s.push_back('a');
            }
            else{
                s.push_back(d+'0');
            }
            n=n/16;
        }
        reverse(s.begin(),s.end());
        return s;
    }
};