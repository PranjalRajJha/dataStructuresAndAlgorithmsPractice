class StockSpanner {
private:
    stack<pair<int, int>> st; // {price, span}

public:
    StockSpanner() {}

    int next(int price) {

            int currentSpan = 1;

            // Absorb the spans of consecutive smaller/equal prices
            while (!st.empty() && st.top().first <= price) {
                currentSpan += st.top().second;
                st.pop();
            }

            st.push({price, currentSpan});
            return currentSpan;
        }
    
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */