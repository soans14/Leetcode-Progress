class Solution {
public:
    int longestString(int x, int y, int z) {
        int ans=0;
        if(x<y){
            return 2*x+2*(x+1)+2*z;
        }
        else if(x>y){
            return 2*y+2*(y+1)+2*z;
        }
        else{
            return 2*x+2*y+2*z;
        }
    }
};