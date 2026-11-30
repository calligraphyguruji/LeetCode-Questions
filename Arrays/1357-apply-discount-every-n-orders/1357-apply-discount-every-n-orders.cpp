class Cashier {
public:
    //Approach : Hash Map + Counter

    //Time Complexity = O(P) for Cashier, O(M) for getBill =>
    /*
    * Cashier(): Loops once through `products` of size P to populate `priceMap` -> O(P).
    * getBill(): Loops once through `product` of size M, doing O(1) lookup per item -> O(M).
    */

    //Space Complexity = O(P) (or O(1) fixed) =>
    /*
    * `priceMap[201]` uses fixed 201-int array -> O(1) constant auxiliary space (O(max_id) / O(P) conceptually).
    * `n`, `discount`, `customerCount` use O(1) space.
    */

    int n;
    int discount;
    int count = 0;
    int priceMap[201]{}; // Direct-address lookup for product IDs 1..200

    // Step 1 (Initialization): Save n, discount, customerCount = 0, populate priceMap
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) 
        : n(n), discount(discount){
            
        for(int i = 0; i < (int)products.size(); i++){
            priceMap[products[i]] = prices[i];
        }

    }
    
    double getBill(vector<int> product, vector<int> amount) {
        
        //Step 2 : Increment counter
        count++;

        //Step 3 (Compute Subtotal) : Sum priceMap[product[j]] * amount[j]
        double subtotal = 0.0;
        for(int j = 0; j < product.size(); j++){
            
            subtotal += priceMap[product[j]] * amount[j];
        }

        //Step 4 : Apply Discount Condition(nth customer)
        if(count % n == 0){
            subtotal = subtotal *(100 - discount)/100.0;
        }

        //Step 5 : Return bill
        return subtotal;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */