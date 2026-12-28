class Solution {
public:
    int minLights(vector<int>& lights) {
        int count=0,l=-1,n=lights.size();
        vector<int> v(n,0);
        bool flag=false;
        for(int i=0;i<n;i++){
            if(lights[i]){
                l=max(l,i+lights[i]);
                flag=true;
            }
            else if(l<i){
                flag=false;
            }
            if(flag){
                v[i]=1;
            }
        }
        flag=false;
        l=n;
        for(int i=n-1;i>=0;i--){
            if(lights[i]){
                l=min(l,i-lights[i]);
                flag=true;
            }
            else if(l>i){
                flag=false;
            }
            if(flag){
                v[i]=1;
            }
        }
        for(int i=0;i<n;i++){
            if(!v[i]){
                count++;
                i+=2;
            }
        }
        return count;
    }
};