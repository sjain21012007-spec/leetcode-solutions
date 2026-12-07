class StockSpanner {
    vector<int> a;
public:
    StockSpanner() {}
    
    int next(int price) {
        a.push_back(price);
        int i = a.size()-1;
        int ans =0;
        while(i>=0 && a[i]<=price)
        {
            ans++;
            i--;
        }
        return ans;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */