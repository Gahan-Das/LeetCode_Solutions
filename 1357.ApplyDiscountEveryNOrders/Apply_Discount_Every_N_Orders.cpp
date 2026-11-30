class Cashier {
public:
    int count = 0;
    int n;
    int discount;
    vector<int> products;
    vector<int> prices;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : 
    n(n) , discount(discount), products(products), prices(prices){}
    
    
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double total = 0;
        for(int i = 0; i < product.size(); i++){
            for(int j = 0; j < products.size(); j++){
                if(product[i] == products[j]){
                    total += prices[j] * amount[i];
                    break;
                }
            }
        }
        if(count % n == 0){
            return(total * ((100-discount)/100.0));
        }
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */