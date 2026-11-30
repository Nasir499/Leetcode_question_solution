class Cashier {
private:
    int n,discount,c=0;
    unordered_map<int,int> mp;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i=0;i<products.size();i++){
            mp[products[i]]=prices[i];
        }
        this->n=n;
        this->discount=discount;
        
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;
        for(int i=0;i<product.size();i++){
            int price = mp[product[i]];
            bill += (amount[i]*price);
        }c++;
        if(c%n==0) return bill * ((100.0 - discount) / 100.0);
        return bill;
        
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */