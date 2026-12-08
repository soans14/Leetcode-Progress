class Solution {
public:
    int mod=1e9+7;
    long long power(long long x, long long n){
        if(n==0){
            return 1;
        }
        if(n%2){
            n--;
            return (x*power(x,n))%mod;
        }
        else{
            long long temp=power(x,n/2)%mod;
            return (temp*temp)%mod;
        }
    }
    int countGoodNumbers(long long n) {
        long long e,o;
        if(n%2){
            e=n/2+1;
            o=n/2;
        }
        else{
            e=o=n/2;
        }
        return ((1LL*power(5,e))%mod)*((1LL*power(4,o))%mod)%mod;
    }
};