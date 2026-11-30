class Cashier {

    int n, dis, cust = 0;
    unordered_map<int, int> menu;


public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        dis = discount;

        for (int i = 0; i < products.size(); i++) {
            menu[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {

        double subtotal = 0;

        for (int i = 0; i < product.size(); i++) {
            subtotal += menu[product[i]] * amount[i];
        }
        if (++cust == n) {
            cust = 0;
            subtotal = (100 - dis) * (subtotal / 100);
        }
        return subtotal;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */