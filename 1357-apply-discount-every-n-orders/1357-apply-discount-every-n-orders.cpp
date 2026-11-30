class Cashier {
public:
    int i = 0;
    int r = 0;
    int n, discount;
    vector<int> p, pr;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        p = products;
        pr = prices;
    }

    double getBill(vector<int> product, vector<int> amount) {
        double price = 0;

        for(int i = 0; i < product.size(); i++) {
            for(int j = 0; j < p.size(); j++) {
                if(product[i] == p[j]) {
                    price += pr[j] * amount[i];
                }
            }
        }

        i++;

        if(i == n) {
            price = price - (discount / 100.0) * price;
            i = 0;
        }

        return price;
    }
};