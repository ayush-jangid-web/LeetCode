class Cashier {
public:
    int cnt = 0; 
    unordered_map<int,int>mp;
    int k = 0;
    int d = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        int p = products.size();
        for(int i=0;i<p;i++){
            mp[products[i]] = prices[i];
        }
        k = n;
        d = discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt ++;
        int m = product.size();

        double total = 0;
        for(int i=0;i<m;i++){
            total += mp[product[i]] * amount[i];
        }
        if(cnt % k == 0){
            return total * ((100.0-d)/100.0); //[50.0 / 100.0 = 0.5] // [50/100 = 0] 

        }

        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */