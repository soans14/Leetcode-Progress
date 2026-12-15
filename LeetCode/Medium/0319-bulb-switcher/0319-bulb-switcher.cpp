class Solution {
public:
    // int divisors(int n){
    //     int count=0;
    //     for(int i=1;i<sqrt(n);i++){
    //         if(n%i==0){
    //             count+=2;
    //         }
    //     }
    //     if(n%(int)sqrt(n)==0){
    //         count++;
    //     }
    //     return count;
    // }
    int bulbSwitch(int n) {
        int count=0,sq;
        for(int i=1;i<=n;i++){
            sq=sqrt(i);
            if(sq*sq==i){
                count++;
            }
        }
        return count;
    }
};