class Cashier {
    private:
    int k,d,count=0;
    unordered_map<int,int> mpp;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        k=n;
        d=discount;
        for(int i=0;i<products.size();i++){
            mpp[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double ans=0;
        for(int i=0;i<product.size();i++){
            ans+=(mpp[product[i]]*amount[i]);
        }
        count++;
        if(count==k){
            ans-=(ans*d/100.0);
            count=0;
        }
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */