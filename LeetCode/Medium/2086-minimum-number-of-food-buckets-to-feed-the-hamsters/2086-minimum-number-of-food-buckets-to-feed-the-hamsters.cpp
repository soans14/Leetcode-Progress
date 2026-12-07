class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans=0;
        if(hamsters.size()==1){
            if(hamsters[0]=='H'){
                return -1;
            }
            else{
                return ans;
            }
        }
        if(hamsters[0]=='H'){
            if(hamsters[1]=='.'){
                hamsters[1]='B';
                ans++;
            }
            else{
                return -1;
            }
        }
        for(int i=1;i<hamsters.size()-1;i++){
            if(hamsters[i]=='H'){
                if(hamsters[i-1]=='B'||hamsters[i+1]=='B'){
                    continue;
                }
                else if(hamsters[i-1]=='.'||hamsters[i+1]=='.'){
                    ans++;
                    if(hamsters[i+1]=='.'){
                        hamsters[i+1]='B';
                    }
                    else{
                        hamsters[i-1]='B';
                    }
                }
                else if(hamsters[i-1]=='H'&&hamsters[i+1]=='H'){
                    return -1;
                }
            }
        }
        if(hamsters[hamsters.size()-1]=='H'){
            if(hamsters[hamsters.size()-2]=='.'){
                hamsters[hamsters.size()-2]='B';
                ans++;
            }
            else if(hamsters[hamsters.size()-2]=='H'){
                return -1;
            }
        }
        return ans;
    }
};