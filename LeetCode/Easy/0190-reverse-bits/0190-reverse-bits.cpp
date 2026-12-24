class Solution {
public:
    int reverseBits(int n) {
        int x=0,temp;
        for(int i=1;i<32;i++){
            temp=1&n;
            x=x|temp;
            n=n>>1;
            x=x<<1;
        }
        return x;
    }
};