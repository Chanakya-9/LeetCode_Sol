class Cashier {

    int n;
    unordered_map<int,int> menu;
    int dis;
    int cust=0;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        dis=discount;
        int m=products.size();
        for(int i=0;i<m;i++){
            menu[products[i]]=prices[i];
        }
        
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cust++;
        double subtotal=0;
        int m=product.size();
        for(int i=0;i<m;i++){
            subtotal += menu[product[i]]*amount[i];
        }
        if(cust==n){
            cust=0;
            subtotal=(100-dis)*(subtotal/100.00);
            
        }
        return subtotal;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */