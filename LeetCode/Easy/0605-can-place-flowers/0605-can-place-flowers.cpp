class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        if(flowerbed.size()==1){
            if(n==1&&flowerbed[0]==0||n==0){
                return true;
            }
            else{
                return false;
            }
        }
        if(!flowerbed[0]&&!flowerbed[1]){
            flowerbed[0]=1;
            n--;
        }
        for(int i=1;i<flowerbed.size()-1;i++){
            if(!flowerbed[i]&&!flowerbed[i-1]&&!flowerbed[i+1]){
                flowerbed[i]=1;
                n--;
            }
            if(n==0){
                return true;
            }
        }
        if(!flowerbed[flowerbed.size()-1]&&!flowerbed[flowerbed.size()-2]){
            flowerbed[flowerbed.size()-1]=1;
            n--;
        }
        return n<=0?true:false;
    }
};