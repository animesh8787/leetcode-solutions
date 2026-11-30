// Apply Discount Every n Orders
// Difficulty: Medium   Solved: 2026-11-30
// https://leetcode.com/problems/apply-discount-every-n-orders/

class Cashier {
public:
    int n, discount, count;
    vector<int> price;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        count = 0;
        price.assign(201, 0);
        for (int i = 0; i < (int)products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        count++;
        long long subtotal = 0;
        for (int j = 0; j < (int)product.size(); j++) {
            subtotal += (long long)amount[j] * price[product[j]];
        }
        if (count % n == 0) {
            return subtotal * (100 - discount) / 100.0;
        }
        return (double)subtotal;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
