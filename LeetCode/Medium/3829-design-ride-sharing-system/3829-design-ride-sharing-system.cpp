class RideSharingSystem {
public:
    unordered_map<int,int> mpp;
    queue<int> rider,driver;
    RideSharingSystem() {
        
    }
    
    void addRider(int riderId) {
        rider.push(riderId);
        mpp[riderId]=1;
    }
    
    void addDriver(int driverId) {
        driver.push(driverId);
    }
    
    vector<int> matchDriverWithRider() {
        while(!rider.empty()&&mpp[rider.front()]==0){
            mpp.erase(rider.front());
            rider.pop();
        }
        if(rider.empty()||driver.empty()){
            return {-1,-1};
        }
        int d,r;
        d=driver.front();
        driver.pop();
        r=rider.front();
        rider.pop();
        mpp.erase(r);
        return {d,r};
    }
    
    void cancelRider(int riderId) {
        if(mpp.find(riderId)!=mpp.end()){
            mpp[riderId]=0;
        }
    }
};

/**
 * Your RideSharingSystem object will be instantiated and called as such:
 * RideSharingSystem* obj = new RideSharingSystem();
 * obj->addRider(riderId);
 * obj->addDriver(driverId);
 * vector<int> param_3 = obj->matchDriverWithRider();
 * obj->cancelRider(riderId);
 */