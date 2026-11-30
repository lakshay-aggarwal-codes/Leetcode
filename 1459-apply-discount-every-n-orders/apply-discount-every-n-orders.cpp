class Cashier {
public: 
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for (int i = 0; i < products.size(); i++) {
            pro[products[i]] = i;
        }
        pri = prices;
        d = discount;
        num = n;
    }
    map<int, int> pro;
    int d;
    int num;
    vector<int> pri;
    int custCount = 1;
    double getBill(vector<int> product, vector<int> amount) {
        double b = 0.0;
        for (int i = 0; i < product.size(); i++) {
            int idx = pro[product[i]];
            b += amount[i] * (pri[idx]);
        }
        if (custCount % num == 0) {
            // appply dis
            b = b * (100 - d) / 100;
        }
        custCount++; 
        return b;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */